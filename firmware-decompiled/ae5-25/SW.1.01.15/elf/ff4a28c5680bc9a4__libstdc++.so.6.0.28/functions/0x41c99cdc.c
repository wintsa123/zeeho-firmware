// 功能：实现 __throw_future_error：构造异常对象并抛出异常；调用 std::__throw_future_error、__cxa_allocate_exception、future_category、future_error::future_error、__cxa_throw，返回处理结果。
// 名称：__throw_future_error
// 地址：0x41c99cdc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_future_error(int) */

void std::__throw_future_error(int param_1)

{
  future_error *pfVar1;
  undefined4 uVar2;

  pfVar1 = (future_error *)__cxa_allocate_exception(0x10);
  uVar2 = future_category();
  future_error::future_error(pfVar1,param_1,uVar2);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&future_error::typeinfo,future_error::~future_error);
}
