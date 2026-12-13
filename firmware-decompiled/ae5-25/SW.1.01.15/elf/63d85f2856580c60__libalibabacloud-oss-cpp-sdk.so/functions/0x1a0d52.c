// 功能：构造 string 对象。
// 名称：string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
// 地址：0x1a0d52
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string<std::istreambuf_iterator<char, std::char_traits<char> >,
   void>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::allocator<char> const&) */

string * __thiscall
std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
          (string *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          allocator *param_6)

{
  char *pcVar1;

  pcVar1 = (char *)std::__cxx11::string::_M_local_data();
  std::__cxx11::string::_Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pcVar1,param_6);
  _M_construct<std::istreambuf_iterator<char,std::char_traits<char>>>
            (this,param_2,param_3,param_4,param_5);
  return this;
}
