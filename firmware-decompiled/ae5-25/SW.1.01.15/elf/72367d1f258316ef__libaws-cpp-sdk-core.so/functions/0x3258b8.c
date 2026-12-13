// 功能：initializer_list：返回尾后迭代器。
// 名称：end
// 地址：0x3258b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<unsigned int>::end() const */

int __thiscall std::initializer_list<unsigned_int>::end(initializer_list<unsigned_int> *this)

{
  int iVar1;
  int iVar2;

  iVar1 = begin(this);
  iVar2 = size(this);
  return iVar2 * 4 + iVar1;
}
