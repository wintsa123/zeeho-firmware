// 功能：功能未能确认；可见对 c_str、ByteCursorFromCString 的调用。
// 名称：SetRegion
// 地址：0x3f199e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetRegion(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const&) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetRegion(AwsSigningConfig *this,basic_string *param_1)

{
  AwsSigningConfig *pAVar1;
  char *pcVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  basic_string *local_18;
  AwsSigningConfig *local_14;

  local_18 = param_1;
  local_14 = this;
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::operator=
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 200),
             param_1);
  pcVar2 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)(local_14 + 200));
  pAVar1 = local_14;
  ByteCursorFromCString((Crt *)&local_20,pcVar2);
  *(undefined4 *)(pAVar1 + 0x24) = local_20;
  *(undefined4 *)(pAVar1 + 0x28) = uStack_1c;
  return;
}
