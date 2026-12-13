// 功能：通过过程链接表转发对 std::vector::operator[] 的调用。
// 名称：operator[]
// 地址：0x2f6a18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<void*,std::allocator<void*>>::operator[]
          (vector<void*,std::allocator<void*>> *this,uint param_1)

{
  operator[](this,param_1);
  return;
}
