// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x327a2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::size() const */

int __thiscall
std::vector<void*,std::allocator<void*>>::size(vector<void*,std::allocator<void*>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
