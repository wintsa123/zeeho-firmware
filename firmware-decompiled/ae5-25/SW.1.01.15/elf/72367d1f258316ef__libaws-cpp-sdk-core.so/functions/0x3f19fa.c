// 功能：设置 SigV4 签名服务名：取 service 字符串 c_str 构造 ByteCursor，写入签名配置的 service 字段。
// 名称：SetService
// 地址：0x3f19fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetService(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const&) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetService(AwsSigningConfig *this,basic_string *param_1)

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
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 0xe4)
             ,param_1);
  pcVar2 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)(local_14 + 0xe4));
  pAVar1 = local_14;
  ByteCursorFromCString((Crt *)&local_20,pcVar2);
  *(undefined4 *)(pAVar1 + 0x2c) = local_20;
  *(undefined4 *)(pAVar1 + 0x30) = uStack_1c;
  return;
}
