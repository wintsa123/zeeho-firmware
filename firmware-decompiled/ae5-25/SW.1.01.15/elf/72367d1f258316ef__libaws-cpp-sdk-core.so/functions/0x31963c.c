// 功能：将默认 ClientBootstrap/TlsConnectionOptions 共享指针置空，删除全局 ApiHandle 并清零指针
// 名称：CleanupCrt
// 地址：0x31963c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::CleanupCrt() */

void Aws::CleanupCrt(void)

{
  shared_ptr asStack_18 [8];
  shared_ptr asStack_10 [8];

  std::shared_ptr<Aws::Crt::Io::ClientBootstrap>::shared_ptr((_func_decltype_nullptr *)asStack_18);
  SetDefaultClientBootstrap(asStack_18);
  std::shared_ptr<Aws::Crt::Io::ClientBootstrap>::~shared_ptr
            ((shared_ptr<Aws::Crt::Io::ClientBootstrap> *)asStack_18);
  std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>::shared_ptr
            ((_func_decltype_nullptr *)asStack_10);
  SetDefaultTlsConnectionOptions(asStack_10);
  std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>::~shared_ptr
            ((shared_ptr<Aws::Crt::Io::TlsConnectionOptions> *)asStack_10);
  Delete<Aws::Crt::ApiHandle>(DAT_00688248);
  DAT_00688248 = (ApiHandle *)0x0;
  return;
}
