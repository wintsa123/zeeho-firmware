// 功能：实现 operator.cast.to.function.pointer：处理相关业务逻辑；调用 std::__exception_ptr::exception_ptr::operator_cast_to_function_pointer，根据条件分支处理，读写参数对象字段。
// 名称：operator.cast.to.function.pointer
// 地址：0x41c9c29c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::operator void (std::__exception_ptr::exception_ptr::*)()()
   const */

_func_void * __thiscall
std::__exception_ptr::exception_ptr::operator_cast_to_function_pointer(exception_ptr *this)

{
  int *in_r1;

  if (*in_r1 == 0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    return (_func_void *)this;
  }
  *(code **)this = _M_safe_bool_dummy;
  *(undefined4 *)(this + 4) = 0;
  return (_func_void *)this;
}
