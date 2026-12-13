// 功能：功能未能确认；可见对 std::__exception_ptr::exception_ptr::exception_ptr 的调用。
// 名称：make_exception_ptr<std::future_error>
// 地址：0x17cd0a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr std::make_exception_ptr<std::future_error>(std::future_error)
    */

exception_ptr * std::make_exception_ptr<std::future_error>(exception_ptr *param_1)

{
  std::__exception_ptr::exception_ptr::exception_ptr(param_1);
  return param_1;
}
