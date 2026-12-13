// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_00009e18
// 地址：0x9e18
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009e18(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00009cb8(param_2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00009e02("FORTIFY_SOURCE: %s. Calling abort().",param_1);
}
