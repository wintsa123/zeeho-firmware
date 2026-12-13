// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：_M_reset
// 地址：0x41cb9150
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_iterator_base::_M_reset() */

void __thiscall __gnu_debug::_Safe_iterator_base::_M_reset(_Safe_iterator_base *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
