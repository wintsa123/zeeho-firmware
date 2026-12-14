// 功能：返回当前 JsonObject 的错误消息：对象内 aws_json_value* 为空（解析失败）时返回 s_errorMessage，否则返回 s_okMessage。
// 名称：GetErrorMessage[abi:cxx11]
// 地址：0x3e9500
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::GetErrorMessage[abi:cxx11]() const */

undefined4 __thiscall Aws::Crt::JsonObject::GetErrorMessage_abi_cxx11_(JsonObject *this)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = std::
            unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
            ::operator*((unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                         *)&s_errorMessage_abi_cxx11_);
  }
  else {
    uVar1 = std::
            unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
            ::operator*((unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                         *)&s_okMessage_abi_cxx11_);
  }
  return uVar1;
}
