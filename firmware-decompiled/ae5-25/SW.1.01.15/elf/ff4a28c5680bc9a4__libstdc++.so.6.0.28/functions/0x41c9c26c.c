// 功能：exception_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x41c9c26c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr
   const&) */

exception_ptr * __thiscall
std::__exception_ptr::exception_ptr::operator=(exception_ptr *this,exception_ptr *param_1)

{
  exception_ptr aeStack_14 [8];

  exception_ptr(aeStack_14,param_1);
  swap(aeStack_14,this);
  ~exception_ptr(aeStack_14);
  return this;
}
