// 功能：实现 __throw_range_error：构造异常对象并抛出异常；调用 std::__throw_range_error、__cxa_allocate_exception、gettext、range_error::range_error、__cxa_throw，返回处理结果。
// 名称：__throw_range_error
// 地址：0x41c99bdc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_range_error(char const*) */

void std::__throw_range_error(char *param_1)

{
  range_error *this;
  char *pcVar1;

  this = (range_error *)__cxa_allocate_exception(8);
  pcVar1 = (char *)gettext(param_1);
  range_error::range_error(this,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&range_error::typeinfo,range_error::~range_error);
}
