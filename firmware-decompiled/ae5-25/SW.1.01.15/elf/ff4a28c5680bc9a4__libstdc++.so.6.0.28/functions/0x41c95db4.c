// 功能：通过过程链接表转发对 std::num_put::_M_insert_int 的调用。
// 名称：_M_insert_int<unsigned_long_long>
// 地址：0x41c95db4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
     _M_insert_int<unsigned_long_long>(void)

{
  _M_insert_int<unsigned_long_long>();
  return;
}
