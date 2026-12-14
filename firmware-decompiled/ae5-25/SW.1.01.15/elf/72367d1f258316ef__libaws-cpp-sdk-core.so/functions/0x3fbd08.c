// 功能：把 future_error 包装为 exception_ptr：分配异常副本并构造 exception_ptr 返回。
// 名称：make_exception_ptr<std::future_error>
// 地址：0x3fbd08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr std::make_exception_ptr<std::future_error>(std::future_error)
    */

exception_ptr *
std::make_exception_ptr<std::future_error>(exception_ptr *param_1,future_error *param_2)

{
  void *pvVar1;
  future_error *this;

  pvVar1 = (void *)__cxa_allocate_exception(0x10);
  __cxa_init_primary_exception
            (pvVar1,&future_error::typeinfo,__exception_ptr::__dest_thunk<std::future_error>);
  this = operator_new(0x10,pvVar1);
  future_error::future_error(this,param_2);
  std::__exception_ptr::exception_ptr::exception_ptr(param_1,pvVar1);
  return param_1;
}
