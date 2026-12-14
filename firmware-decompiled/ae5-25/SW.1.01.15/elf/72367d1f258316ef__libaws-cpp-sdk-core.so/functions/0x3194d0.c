// 功能：把传入共享指针赋值给全局默认 TlsConnectionOptions（DAT_00688254）
// 名称：SetDefaultTlsConnectionOptions
// 地址：0x3194d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SetDefaultTlsConnectionOptions(std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions> const&)
    */

void Aws::SetDefaultTlsConnectionOptions(shared_ptr *param_1)

{
  std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>::operator=
            ((shared_ptr<Aws::Crt::Io::TlsConnectionOptions> *)&DAT_00688254,param_1);
  return;
}
