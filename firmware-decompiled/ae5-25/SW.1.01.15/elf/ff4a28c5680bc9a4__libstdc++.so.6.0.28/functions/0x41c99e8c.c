// 功能：实现 __throw_ios_failure：构造异常对象并抛出异常；调用 std::__throw_ios_failure、__cxa_allocate_exception、gettext、iostream_category、failure，操作全局量 PTR____ios_failure_41d64918，返回处理结果。
// 名称：__throw_ios_failure
// 地址：0x41c99e8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_ios_failure(char const*) */

void std::__throw_ios_failure(char *param_1)

{
  failure_abi_cxx11_ *this;
  char *pcVar1;
  undefined4 local_18;
  undefined4 local_14;

  this = (failure_abi_cxx11_ *)__cxa_allocate_exception(0x18);
  pcVar1 = (char *)gettext(param_1);
  local_14 = iostream_category();
  local_18 = 1;
  ios_base::failure[abi:cxx11]::failure(this,pcVar1,(error_code *)&local_18);
  *(undefined ***)this = &PTR____ios_failure_41d64918;
  pcVar1 = (char *)runtime_error::what((runtime_error *)this);
  __construct_ios_failure(this + 0x10,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&__ios_failure::typeinfo,__ios_failure::~__ios_failure);
}
