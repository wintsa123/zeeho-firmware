// 功能：功能未能确认；可见调用方 Aws::Http::Standard::StandardHttpRequest::GetSize。
// 名称：FUN_0039eed4
// 地址：0x39eed4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039eed4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_c,
                                 (_Rb_tree_const_iterator *)&local_10), iVar1 != 0) {
    uVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                         *)&local_c);
    FUN_0038a6e8(&local_14,uVar2);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_c);
  }
  return local_14;
}
