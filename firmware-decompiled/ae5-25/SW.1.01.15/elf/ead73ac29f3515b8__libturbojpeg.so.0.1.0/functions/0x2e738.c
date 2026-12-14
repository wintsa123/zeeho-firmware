// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bdec，操作全局量 LAB_0002e77c、LAB_0002e7e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e738
// 地址：0x2e738
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002e738(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(param_1 + 0x1c4);
  if (*(int *)(iVar2 + 0x24) != 0) {
    uVar3 = 1;
    iVar1 = *(int *)(iVar2 + 0x28);
    bVar5 = *(int *)(param_1 + 0x2c) == 0x10;
    if (bVar5) {
      iVar1 = *(int *)(param_1 + 0x70);
    }
    if (bVar5) {
      iVar1 = iVar1 << 1;
    }
    FUN_0003bdec(iVar2 + 0x20,0,param_5 + *param_6 * 4,0,1,iVar1);
    *(undefined4 *)(iVar2 + 0x24) = 0;
    goto LAB_0002e77c;
  }
  uVar4 = *(uint *)(iVar2 + 0x2c);
  iVar1 = *param_6;
  if (uVar4 < 2) {
    local_20 = *(undefined4 *)(param_5 + iVar1 * 4);
    uVar3 = param_7 - iVar1;
    if (uVar4 <= (uint)(param_7 - iVar1)) {
      uVar3 = uVar4;
    }
LAB_0002e7e2:
    local_1c = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x24) = 1;
  }
  else {
    uVar3 = param_7 - iVar1;
    local_20 = *(undefined4 *)(param_5 + iVar1 * 4);
    if (uVar3 < 2) goto LAB_0002e7e2;
    uVar3 = 2;
    local_1c = *(undefined4 *)(iVar1 * 4 + param_5 + 4);
  }
  (**(code **)(iVar2 + 0xc))(param_1,param_2,*param_3,&local_20);
LAB_0002e77c:
  *param_6 = *param_6 + uVar3;
  *(uint *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) - uVar3;
  if (*(int *)(iVar2 + 0x24) == 0) {
    *param_3 = *param_3 + 1;
  }
  return;
}
