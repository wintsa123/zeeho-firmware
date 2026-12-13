// 功能：功能未能确认；可见对 __chk_fail 的调用。
// 名称：__wcscat_chk
// 地址：0x41e11d88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wcscat_chk(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  while( true ) {
    if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      __chk_fail();
    }
    if (*param_1 == 0) break;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  param_1 = param_1 + -1;
  iVar1 = param_3 + -1;
  while( true ) {
    iVar2 = *param_2;
    param_1 = param_1 + 1;
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return;
    }
    if (iVar1 == 0) break;
    param_2 = param_2 + 1;
    iVar1 = iVar1 + -1;
  }
                    /* WARNING: Subroutine does not return */
  __chk_fail();
}
