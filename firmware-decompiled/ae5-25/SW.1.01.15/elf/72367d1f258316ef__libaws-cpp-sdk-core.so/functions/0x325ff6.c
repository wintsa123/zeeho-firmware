// 功能：initializer_list：返回元素数量。
// 名称：size
// 地址：0x325ff6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<unsigned int>::size() const */

undefined4 __thiscall
std::initializer_list<unsigned_int>::size(initializer_list<unsigned_int> *this)

{
  return *(undefined4 *)(this + 4);
}
