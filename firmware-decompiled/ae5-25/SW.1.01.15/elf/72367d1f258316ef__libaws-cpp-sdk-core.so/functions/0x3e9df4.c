// 功能：字符串键版本的 ValueExists：取 basic_string 的 c_str 后转调 char const* 重载，判断该键对应值是否存在且非 null。
// 名称：ValueExists
// 地址：0x3e9df4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::ValueExists(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) const */

undefined4 __thiscall Aws::Crt::JsonView::ValueExists(JsonView *this,basic_string *param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  uVar2 = ValueExists(this,pcVar1);
  return uVar2;
}
