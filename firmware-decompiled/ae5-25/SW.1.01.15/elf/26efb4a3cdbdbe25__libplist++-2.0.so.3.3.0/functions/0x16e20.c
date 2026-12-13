// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：Begin[abi:cxx11]
// 地址：0x16e20
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Begin[abi:cxx11]() const */

undefined4 __thiscall PList::Dictionary::Begin_abi_cxx11_(Dictionary *this)

{
  return *(undefined4 *)(this + 0x18);
}
