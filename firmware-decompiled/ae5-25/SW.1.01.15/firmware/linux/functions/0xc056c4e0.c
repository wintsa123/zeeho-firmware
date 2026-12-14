// 功能：获取进程逻辑地址的物理地址：加锁后依次尝试内部转换、特殊连续区间或遍历 MMU 段回调，成功输出物理地址并解锁。
// 名称：_GetPhysicalAddressProcess
// 地址：0xc056c4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _GetPhysicalAddressProcess(int param_1,uint param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_4 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) != 0) {
    mutex_lock();
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x50) == 0) {
    uVar1 = _ConvertLogical2Physical(param_1,param_2,param_3,*(undefined4 *)(iVar2 + 0x44),param_4);
    uVar4 = 0;
    if (-1 < (int)uVar1) goto LAB_c056c538;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 0x40);
    if ((uVar1 <= param_2) && (param_2 < *(int *)(iVar2 + 0x4c) + uVar1)) {
      uVar4 = 0;
      iVar2 = (param_2 + *(int *)(*(int *)(iVar2 + 0x3c) + 8)) - uVar1;
      *param_4 = iVar2;
      param_4[1] = iVar2 >> 0x1f;
      goto LAB_c056c538;
    }
    uVar1 = 0xfffffff8;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    uVar4 = uVar1;
  }
  else {
    do {
      iVar3 = *(int *)(iVar2 + 0x2c);
      if (iVar3 == 0) {
        uVar1 = _ConvertLogical2Physical(param_1,param_2,param_3,iVar2,param_4);
      }
      else {
        uVar1 = (**(code **)(*(int *)(iVar3 + 8) + 0x18))(iVar3,iVar2,param_2,param_3,param_4);
      }
      uVar4 = 0;
      if (uVar1 == 0) goto LAB_c056c538;
      iVar2 = *(int *)(iVar2 + 0x28);
    } while (iVar2 != 0);
    uVar4 = uVar1 & (int)uVar1 >> 0x1f;
  }
LAB_c056c538:
  if (*(int *)(param_1 + 8) != 0) {
    mutex_unlock();
  }
  return uVar4;
}
