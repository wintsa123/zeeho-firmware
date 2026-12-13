// 功能：功能未能确认。
// 名称：SetDefaultClientBootstrap
// 地址：0x319498
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SetDefaultClientBootstrap(std::shared_ptr<Aws::Crt::Io::ClientBootstrap> const&) */

void Aws::SetDefaultClientBootstrap(shared_ptr *param_1)

{
  std::shared_ptr<Aws::Crt::Io::ClientBootstrap>::operator=
            ((shared_ptr<Aws::Crt::Io::ClientBootstrap> *)&DAT_0068824c,param_1);
  return;
}
