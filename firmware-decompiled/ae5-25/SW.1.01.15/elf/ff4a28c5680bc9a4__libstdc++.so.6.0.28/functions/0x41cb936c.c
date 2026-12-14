// 功能：实现 _M_get_mutex：执行同步、等待或加解锁操作；调用 __gnu_debug::_Safe_iterator_base::_M_get_mutex、_Safe_sequence_base::_M_get_mutex，返回处理结果。
// 名称：_M_get_mutex
// 地址：0x41cb936c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_iterator_base::_M_get_mutex() */

void __gnu_debug::_Safe_iterator_base::_M_get_mutex(void)

{
  undefined4 *in_r0;

  _Safe_sequence_base::_M_get_mutex((_Safe_sequence_base *)*in_r0);
  return;
}
