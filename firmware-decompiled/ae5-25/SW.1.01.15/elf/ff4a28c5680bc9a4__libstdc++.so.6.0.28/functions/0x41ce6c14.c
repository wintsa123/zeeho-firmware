// 功能：实现 is_open：初始化、分配或创建对象并建立所需关联；调用 std::wofstream::is_open，返回处理结果。
// 名称：is_open
// 地址：0x41ce6c14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::is_open() const */

void __thiscall std::wofstream::is_open(wofstream *this)

{
  __basic_file<char>::is_open((__basic_file<char> *)(this + 0x3c));
  return;
}
