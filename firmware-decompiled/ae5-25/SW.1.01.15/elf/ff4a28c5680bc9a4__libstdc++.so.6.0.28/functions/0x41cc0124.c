// 功能：调用 operator_delete 释放对象存储空间。
// 名称：~failure
// 地址：0x41cc0124
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::failure[abi:cxx11]::~failure() */

failure_abi_cxx11_ * __thiscall
std::ios_base::failure[abi:cxx11]::~failure(failure_abi_cxx11_ *this)

{
  ~failure(this);
  operator_delete(this);
  return this;
}
