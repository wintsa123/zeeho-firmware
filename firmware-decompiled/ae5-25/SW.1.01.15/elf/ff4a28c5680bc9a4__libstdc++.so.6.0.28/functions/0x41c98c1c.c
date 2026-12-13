// 功能：通过过程链接表转发对 std::__basic_file::close 的调用。
// 名称：close
// 地址：0x41c98c1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::__basic_file<char>::close(__basic_file<char> *this)

{
  close(this);
  return;
}
