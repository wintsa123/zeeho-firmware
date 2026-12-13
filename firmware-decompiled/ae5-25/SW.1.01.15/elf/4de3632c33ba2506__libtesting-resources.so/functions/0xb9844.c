// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：flags
// 地址：0xb9844
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::ios_base::flags() const */

undefined4 __thiscall std::ios_base::flags(ios_base *this)

{
  return *(undefined4 *)(this + 0xc);
}
