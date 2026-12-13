// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::MD5OpenSSLImpl>
// 地址：0x2f51ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Utils::Crypto::MD5OpenSSLImpl>(char *param_1)

{
  MakeShared<Aws::Utils::Crypto::MD5OpenSSLImpl>(param_1);
  return;
}
