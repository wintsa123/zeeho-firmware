// 功能：vector：获取底层数据的指针。
// 名称：data
// 地址：0x245856
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::data() */

char * __thiscall
std::vector<char,std::allocator<char>>::data(vector<char,std::allocator<char>> *this)

{
  char *pcVar1;

  pcVar1 = _M_data_ptr<char>(this,*(char **)this);
  return pcVar1;
}
