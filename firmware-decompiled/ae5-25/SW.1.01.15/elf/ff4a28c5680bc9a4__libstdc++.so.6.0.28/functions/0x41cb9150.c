// 功能：实现 _M_reset：清理、释放相关资源或注销对象；调用 __gnu_debug::_Safe_iterator_base::_M_reset，读写参数对象字段，返回处理结果。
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
