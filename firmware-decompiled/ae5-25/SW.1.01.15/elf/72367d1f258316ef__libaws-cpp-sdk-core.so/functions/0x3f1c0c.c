// 功能：设置 SignedBodyValue：用 ByteCursorFromString 取得字符串游标并保存到签名配置的 signed_body_value，控制请求体签名方式。
// 名称：SetSignedBodyValue
// 地址：0x3f1c0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetSignedBodyValue(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const&) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetSignedBodyValue(AwsSigningConfig *this,basic_string *param_1)

{
  AwsSigningConfig *pAVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  basic_string *local_18;
  AwsSigningConfig *local_14;

  local_18 = param_1;
  local_14 = this;
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::operator=
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
             (this + 0x100),param_1);
  pAVar1 = local_14;
  ByteCursorFromString((Crt *)&local_20,(basic_string *)(local_14 + 0x100));
  *(undefined4 *)(pAVar1 + 0xa8) = local_20;
  *(undefined4 *)(pAVar1 + 0xac) = uStack_1c;
  return;
}
