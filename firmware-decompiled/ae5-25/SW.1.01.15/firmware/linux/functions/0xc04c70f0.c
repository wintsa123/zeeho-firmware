// 功能：功能未能确认；可见对 __proc_create、proc_register 的调用。
// 名称：proc_create_mount_point
// 地址：0xc04c70f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_create_mount_point(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_14 [2];

  aiStack_14[0] = 0;
  iVar1 = __proc_create(aiStack_14,param_1,0x416d,2);
  iVar3 = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(int *)(aiStack_14[0] + 8) = *(int *)(aiStack_14[0] + 8) + 1;
    iVar2 = proc_register(aiStack_14[0],iVar1);
    if (iVar2 < 0) {
      iVar3 = 0;
      kfree(iVar1);
      *(int *)(aiStack_14[0] + 8) = *(int *)(aiStack_14[0] + 8) + -1;
    }
  }
  return iVar3;
}
