// 功能：通过过程链接表转发对 std::_Rb_tree::key_comp 的调用。
// 名称：key_comp
// 地址：0x164950
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
     ::key_comp(void)

{
  key_comp();
  return;
}
