// 功能：实现 _M_detach_single：清理、释放相关资源或注销对象；调用 __gnu_debug::_Safe_iterator_base::_M_detach_single、_Safe_sequence_base::_M_detach_single、_M_reset，根据条件分支处理，返回处理结果。
// 名称：_M_detach_single
// 地址：0x41cb9238
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_iterator_base::_M_detach_single() */

void __thiscall __gnu_debug::_Safe_iterator_base::_M_detach_single(_Safe_iterator_base *this)

{
  if (*(_Safe_sequence_base **)this == (_Safe_sequence_base *)0x0) {
    return;
  }
  _Safe_sequence_base::_M_detach_single(*(_Safe_sequence_base **)this,this);
  _M_reset(this);
  return;
}
