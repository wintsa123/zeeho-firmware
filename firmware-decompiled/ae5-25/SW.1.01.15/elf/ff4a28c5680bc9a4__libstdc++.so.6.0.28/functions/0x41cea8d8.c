// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：rdstate
// 地址：0x41cea8d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::rdstate() const */

undefined4 __thiscall std::ios::rdstate(ios *this)

{
  return *(undefined4 *)(this + 0x14);
}
