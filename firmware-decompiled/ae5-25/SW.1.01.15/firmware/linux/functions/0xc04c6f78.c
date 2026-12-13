// 功能：功能未能确认；可见对 __proc_create、proc_register 的调用。
// 名称：proc_mkdir_data
// 地址：0xc04c6f78
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_mkdir_data(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int aiStack_14 [2];

  uVar3 = param_2 | 0x4000;
  if (param_2 == 0) {
    uVar3 = 0x416d;
  }
  aiStack_14[0] = param_3;
  iVar1 = __proc_create(aiStack_14,param_1,uVar3,2);
  iVar4 = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x3c) = param_4;
    *(undefined **)(iVar1 + 0x24) = &DAT_c06d5600;
    *(undefined **)(iVar1 + 0x20) = &DAT_c06d5680;
    *(int *)(aiStack_14[0] + 8) = *(int *)(aiStack_14[0] + 8) + 1;
    iVar2 = proc_register(aiStack_14[0],iVar1);
    if (iVar2 < 0) {
      iVar4 = 0;
      kfree(iVar1);
      *(int *)(aiStack_14[0] + 8) = *(int *)(aiStack_14[0] + 8) + -1;
    }
  }
  return iVar4;
}
