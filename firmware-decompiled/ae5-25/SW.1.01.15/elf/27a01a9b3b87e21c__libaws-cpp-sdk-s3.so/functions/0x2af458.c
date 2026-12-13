// 功能：构造 __atomic_base 对象。
// 名称：__atomic_base
// 地址：0x2af458
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<bool>::__atomic_base(bool) */

__atomic_base<bool> * __thiscall
std::__atomic_base<bool>::__atomic_base(__atomic_base<bool> *this,bool param_1)

{
  *this = (__atomic_base<bool>)param_1;
  return this;
}
