// 功能：通过过程链接表转发对 std::istreambuf_iterator::equal 的调用。
// 名称：equal
// 地址：0x15db4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::equal
          (istreambuf_iterator<char,std::char_traits<char>> *this,istreambuf_iterator *param_1)

{
  equal(this,param_1);
  return;
}
