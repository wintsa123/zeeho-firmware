// 功能：通过过程链接表转发对 std::__atomic_base::__atomic_base 的调用。
// 名称：__atomic_base
// 地址：0x30f93c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__atomic_base<unsigned_int>::__atomic_base(__atomic_base<unsigned_int> *this,uint param_1)

{
  __atomic_base(this,param_1);
  return;
}
