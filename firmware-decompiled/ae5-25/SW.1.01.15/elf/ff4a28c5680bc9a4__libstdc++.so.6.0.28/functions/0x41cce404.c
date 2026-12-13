// 功能：将 0xffffffff 写入 this 偏移 8 处的字段。
// 名称：_M_set_leaked
// 地址：0x41cce404
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_M_set_leaked() */

void __thiscall std::wstring::_Rep::_M_set_leaked(_Rep *this)

{
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}
