// 功能：功能未能确认；检查条件 param_1 < 1。
// 名称：FUN_0004e298
// 地址：0x4e298
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e298(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_stack_000001f8;

  puVar1 = DAT_000d9a80;
  if (DAT_000d9a80[0xd] != 0) {
    iVar2 = FUN_0009ecdc();
    if (iVar2 == puVar1[4]) {
      FUN_0009709a(0);
      FUN_0009efc6(*puVar1,puVar1[0xd]);
    }
  }
  if (param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0009ea06(-param_1);
  }
  uVar3 = FUN_00097038(param_1);
  FUN_0009bf84(DAT_000d9a80 + 0x2e,uVar3,in_stack_000001f8);
  return;
}
