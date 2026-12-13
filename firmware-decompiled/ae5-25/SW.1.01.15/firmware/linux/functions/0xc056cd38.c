// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：gckOS_FreePagedMemory
// 地址：0xc056cd38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_FreePagedMemory(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0x2c);
  if (param_2 == 0 || param_3 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) != 0) {
    mutex_lock();
  }
  if (*(int *)(param_1 + 0x10) == param_2) {
    iVar1 = *(int *)(param_2 + 0x28);
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 != 0) goto LAB_c056cd68;
    uVar3 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x28);
    *(int *)(*(int *)(param_2 + 0x24) + 0x28) = iVar1;
    if (*(int *)(param_1 + 0x14) != param_2) {
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
      goto LAB_c056cd68;
    }
    uVar3 = *(undefined4 *)(param_2 + 0x24);
  }
  *(undefined4 *)(param_1 + 0x14) = uVar3;
LAB_c056cd68:
  if (*(int *)(param_1 + 8) != 0) {
    mutex_unlock();
  }
  (**(code **)(*(int *)(iVar5 + 8) + 4))(iVar5,param_2);
  iVar5 = *(int *)(param_2 + 0x20);
  if (iVar5 != 0) {
    iVar1 = iVar5;
    while( true ) {
      iVar4 = *(int *)(iVar1 + 0x10);
      if (iVar1 == iVar5) {
        *(int *)(param_2 + 0x20) = iVar4;
      }
      else {
        do {
          iVar2 = iVar5;
          iVar5 = *(int *)(iVar2 + 0x10);
        } while (iVar1 != iVar5);
        *(int *)(iVar2 + 0x10) = iVar4;
      }
      kfree();
      if (iVar4 == 0) break;
      iVar5 = *(int *)(param_2 + 0x20);
      iVar1 = iVar4;
    }
  }
  kfree(param_2);
  return 0;
}
