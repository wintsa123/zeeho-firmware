// 功能：功能未能确认；可见对 gettext、overflow_error::overflow_error 的调用。
// 名称：__throw_overflow_error
// 地址：0x41c99c20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_overflow_error(char const*) */

void std::__throw_overflow_error(char *param_1)

{
  overflow_error *this;
  char *pcVar1;

  this = (overflow_error *)__cxa_allocate_exception(8);
  pcVar1 = (char *)gettext(param_1);
  overflow_error::overflow_error(this,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&overflow_error::typeinfo,overflow_error::~overflow_error);
}
