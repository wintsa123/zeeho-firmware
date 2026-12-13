// 功能：功能未能确认；可见对 gettext、invalid_argument::invalid_argument 的调用。
// 名称：__throw_invalid_argument
// 地址：0x41c99acc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_invalid_argument(char const*) */

void std::__throw_invalid_argument(char *param_1)

{
  invalid_argument *this;
  char *pcVar1;

  this = (invalid_argument *)__cxa_allocate_exception(8);
  pcVar1 = (char *)gettext(param_1);
  invalid_argument::invalid_argument(this,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&invalid_argument::typeinfo,invalid_argument::~invalid_argument);
}
