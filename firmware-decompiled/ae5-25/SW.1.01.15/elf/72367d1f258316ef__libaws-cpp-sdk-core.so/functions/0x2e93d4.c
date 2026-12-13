// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::CRC32C>
// 地址：0x2e93d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Utils::Crypto::CRC32C>(char *param_1)

{
  MakeShared<Aws::Utils::Crypto::CRC32C>(param_1);
  return;
}
