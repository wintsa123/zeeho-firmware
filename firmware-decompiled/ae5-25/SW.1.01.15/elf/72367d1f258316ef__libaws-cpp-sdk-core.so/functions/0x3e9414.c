// 功能：在库初始化时创建并缓存默认错误消息“Failed to parse JSON”与空字符串成功消息，保存到 s_errorMessage 和 s_okMessage 两个 unique_ptr。
// 名称：OnLibraryInit
// 地址：0x3e9414
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::OnLibraryInit() */

void Aws::Crt::JsonObject::OnLibraryInit(void)

{
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *pbVar1;
  StlAllocator<char> aSStack_20 [4];
  StlAllocator<char> aSStack_1c [8];

  StlAllocator<char>::StlAllocator(aSStack_20);
  pbVar1 = operator_new(0x1c);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            (pbVar1,"Failed to parse JSON",(StlAllocator *)aSStack_20);
  std::
  unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
  ::reset((unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
           *)&s_errorMessage_abi_cxx11_,(basic_string *)pbVar1);
  StlAllocator<char>::~StlAllocator(aSStack_20);
  StlAllocator<char>::StlAllocator(aSStack_1c);
  pbVar1 = operator_new(0x1c);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            (pbVar1,"",(StlAllocator *)aSStack_1c);
  std::
  unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
  ::reset((unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
           *)&s_okMessage_abi_cxx11_,(basic_string *)pbVar1);
  StlAllocator<char>::~StlAllocator(aSStack_1c);
  return;
}
