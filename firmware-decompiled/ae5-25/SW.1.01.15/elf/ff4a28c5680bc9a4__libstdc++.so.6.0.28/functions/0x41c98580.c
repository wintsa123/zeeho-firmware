// 功能：通过过程链接表转发对 std::filebuf::_M_seek 的调用。
// 名称：_M_seek
// 地址：0x41c98580
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filebuf::_M_seek(void)

{
  _M_seek();
  return;
}
