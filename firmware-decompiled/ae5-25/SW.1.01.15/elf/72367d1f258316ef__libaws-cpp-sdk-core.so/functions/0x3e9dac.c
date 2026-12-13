// 功能：功能未能确认；可见对 map、aws_json_const_iterate_object 的调用。
// 名称：GetAllObjects[abi:cxx11]
// 地址：0x3e9dac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetAllObjects[abi:cxx11]() const */

map<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::JsonView,std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,Aws::Crt::StlAllocator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
* Aws::Crt::JsonView::GetAllObjects_abi_cxx11_(void)

{
  map<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::JsonView,std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,Aws::Crt::StlAllocator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
  *in_r0;
  undefined4 uVar1;
  int *in_r1;
  int iVar2;
  undefined1 auStack_14 [8];

  std::
  map<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::JsonView,std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,Aws::Crt::StlAllocator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
  ::map(in_r0);
  if (*in_r1 != 0) {
    iVar2 = *in_r1;
    uVar1 = FUN_003e9d90(auStack_14);
    aws_json_const_iterate_object(iVar2,uVar1,in_r0);
  }
  return in_r0;
}
