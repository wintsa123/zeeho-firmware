// 功能：功能未能确认；可见对 __chk_fail、wcsrtombs 的调用。
// 名称：__wcsrtombs_chk
// 地址：0x41e12208
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wcsrtombs_chk(char *param_1,wchar_t **param_2,uint param_3,mbstate_t *param_4,uint param_5)

{
  if (param_5 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  wcsrtombs(param_1,param_2,param_3,param_4);
  return;
}
