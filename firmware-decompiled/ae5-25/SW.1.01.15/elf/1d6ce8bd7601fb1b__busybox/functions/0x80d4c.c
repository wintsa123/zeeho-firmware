// 功能：功能未能确认；函数体调用了 FUN_000988be、FUN_00097726。
// 名称：FUN_00080d4c
// 地址：0x80d4c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080d4c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000988be();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("can\'t change root directory to \'%s\'",param_1);
  }
  FUN_00080d34(&DAT_000aa770);
  return;
}
