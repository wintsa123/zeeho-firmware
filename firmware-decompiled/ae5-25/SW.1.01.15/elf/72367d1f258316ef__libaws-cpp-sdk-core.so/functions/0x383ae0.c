// 功能：功能未能确认；可见对 std::__cxx11::string::size、std::__cxx11::string::rbegin 的调用。
// 名称：StringEndsWith
// 地址：0x383ae0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::StringEndsWith(std::__cxx11::string const&, std::__cxx11::string const&) */

bool Aws::Endpoint::StringEndsWith(string *param_1,string *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  uVar2 = std::__cxx11::string::size();
  uVar3 = std::__cxx11::string::size();
  if (uVar3 < uVar2) {
    bVar1 = false;
  }
  else {
    std::__cxx11::string::rbegin();
    std::__cxx11::string::rend();
    std::__cxx11::string::rbegin();
    bVar1 = std::
            equal<std::reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
                      (auStack_1c,auStack_18,auStack_14);
  }
  return bVar1;
}
