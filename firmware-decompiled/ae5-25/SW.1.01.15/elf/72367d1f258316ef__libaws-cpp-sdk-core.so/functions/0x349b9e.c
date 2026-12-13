// 功能：构造 __atomic_base 对象。
// 名称：__atomic_base
// 地址：0x349b9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<int>::__atomic_base(int) */

__atomic_base<int> * __thiscall
std::__atomic_base<int>::__atomic_base(__atomic_base<int> *this,int param_1)

{
  *(int *)this = param_1;
  return this;
}
