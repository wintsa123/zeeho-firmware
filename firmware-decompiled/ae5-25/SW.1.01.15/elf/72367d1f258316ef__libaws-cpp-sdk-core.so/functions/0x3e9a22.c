// 功能：功能未能确认；可见对 c_str、GetJsonObject 的调用。
// 名称：GetJsonObject
// 地址：0x3e9a22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetJsonObject(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) const */

undefined4 __thiscall Aws::Crt::JsonView::GetJsonObject(JsonView *this,basic_string *param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  uVar2 = GetJsonObject(this,pcVar1);
  return uVar2;
}
