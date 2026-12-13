// 功能：将 0xffffffff 写入 this 偏移 8 处的字段。
// 名称：_M_set_leaked
// 地址：0x41ccc190
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_Rep::_M_set_leaked() */

void __thiscall std::string::_Rep::_M_set_leaked(_Rep *this)

{
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}
