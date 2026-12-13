// 功能：返回表达式 *(undefined4 *)(*(int *)this + -0x78) 的值。
// 名称：__cxa_exception_type
// 地址：0x41c9c2c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::__cxa_exception_type() const */

undefined4 __thiscall std::__exception_ptr::exception_ptr::__cxa_exception_type(exception_ptr *this)

{
  return *(undefined4 *)(*(int *)this + -0x78);
}
