// 功能：_List：返回起始迭代器。
// 名称：begin
// 地址：0x41d23a3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_List::begin() const */

uint __thiscall std::filesystem::__cxx11::path::_List::begin(_List *this)

{
  uint uVar1;

  uVar1 = *(uint *)this & 0xfffffffc;
  if (uVar1 != 0) {
    uVar1 = uVar1 + 8;
  }
  return uVar1;
}
