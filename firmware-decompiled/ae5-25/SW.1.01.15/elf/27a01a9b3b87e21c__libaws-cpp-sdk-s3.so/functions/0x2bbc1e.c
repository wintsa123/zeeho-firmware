// 功能：实现 make_exception_ptr<std::future_error>：处理相关业务逻辑；调用 std::make_exception_ptr<std::future_error>、std::__exception_ptr::exception_ptr::exception_ptr，返回处理结果。
// 名称：make_exception_ptr<std::future_error>
// 地址：0x2bbc1e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr std::make_exception_ptr<std::future_error>(std::future_error)
    */

exception_ptr * std::make_exception_ptr<std::future_error>(exception_ptr *param_1)

{
  std::__exception_ptr::exception_ptr::exception_ptr(param_1);
  return param_1;
}
