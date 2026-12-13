// 功能：initializer_list：返回元素数量。
// 名称：size
// 地址：0x351cb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<Aws::Utils::Array<unsigned char>*>::size() const */

undefined4 __thiscall
std::initializer_list<Aws::Utils::Array<unsigned_char>*>::size
          (initializer_list<Aws::Utils::Array<unsigned_char>*> *this)

{
  return *(undefined4 *)(this + 4);
}
