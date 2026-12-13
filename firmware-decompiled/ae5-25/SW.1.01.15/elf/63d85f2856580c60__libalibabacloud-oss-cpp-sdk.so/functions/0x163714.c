// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<char,char>,std::pair<char,char>>
// 地址：0x163714
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::pair<char,char>>::construct<std::pair<char,char>,std::pair<char,char>>
          (new_allocator<std::pair<char,char>> *this,pair *param_1,pair *param_2)

{
  construct<std::pair<char,char>,std::pair<char,char>>(this,param_1,param_2);
  return;
}
