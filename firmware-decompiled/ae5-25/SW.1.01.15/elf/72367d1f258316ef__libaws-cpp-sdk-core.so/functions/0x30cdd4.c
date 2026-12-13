// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<void*>
// 地址：0x30cdd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<void*,std::allocator<void*>>::emplace_back<void*>
          (vector<void*,std::allocator<void*>> *this,void **param_1)

{
  emplace_back<void*>(this,param_1);
  return;
}
