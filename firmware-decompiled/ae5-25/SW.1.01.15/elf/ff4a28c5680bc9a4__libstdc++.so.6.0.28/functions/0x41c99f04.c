// 功能：实现 __throw_ios_failure：构造异常对象并抛出异常；调用 std::__throw_ios_failure、__cxa_allocate_exception、gettext、iostream_category、_V2::system_category，操作全局量 PTR____ios_failure_41d64918，根据条件分支处理，返回处理结果。
// 名称：__throw_ios_failure
// 地址：0x41c99f04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_ios_failure(char const*, int) */

void std::__throw_ios_failure(char *param_1,int param_2)

{
  failure_abi_cxx11_ *this;
  char *pcVar1;
  int local_20;
  undefined4 uStack_1c;

  this = (failure_abi_cxx11_ *)__cxa_allocate_exception(0x18);
  pcVar1 = (char *)gettext(param_1);
  if (param_2 == 0) {
    uStack_1c = iostream_category();
    local_20 = 1;
  }
  else {
    uStack_1c = _V2::system_category();
    local_20 = param_2;
  }
  ios_base::failure[abi:cxx11]::failure(this,pcVar1,(error_code *)&local_20);
  *(undefined ***)this = &PTR____ios_failure_41d64918;
  pcVar1 = (char *)runtime_error::what((runtime_error *)this);
  __construct_ios_failure(this + 0x10,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&__ios_failure::typeinfo,__ios_failure::~__ios_failure);
}
