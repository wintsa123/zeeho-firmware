// 功能：功能未能确认；可见对 gettext、logic_error::logic_error 的调用。
// 名称：__throw_logic_error
// 地址：0x41c99a44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_logic_error(char const*) */

void std::__throw_logic_error(char *param_1)

{
  logic_error *this;
  char *pcVar1;

  this = (logic_error *)__cxa_allocate_exception(8);
  pcVar1 = (char *)gettext(param_1);
  logic_error::logic_error(this,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&logic_error::typeinfo,logic_error::~logic_error);
}
