// 功能：实现 __throw_regex_error：构造异常对象并抛出异常；调用 std::__throw_regex_error、__cxa_allocate_exception、regex_error::regex_error、__cxa_throw，返回处理结果。
// 名称：__throw_regex_error
// 地址：0x41c99d28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__throw_regex_error(std::regex_constants::error_type) */

void std::__throw_regex_error
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  regex_error *prVar1;

  prVar1 = (regex_error *)__cxa_allocate_exception(0xc);
  regex_error::regex_error(prVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(prVar1,&regex_error::typeinfo,regex_error::~regex_error,0x1a9c,param_4);
}
