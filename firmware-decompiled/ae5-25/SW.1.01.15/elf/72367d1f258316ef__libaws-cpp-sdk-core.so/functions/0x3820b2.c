// 功能：功能未能确认。
// 名称：InitConfigAndCredentialsCacheManager
// 地址：0x3820b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::InitConfigAndCredentialsCacheManager() */

void Aws::Config::InitConfigAndCredentialsCacheManager(void)

{
  if (DAT_0068912c == (ConfigAndCredentialsCacheManager *)0x0) {
    DAT_0068912c = New<Aws::Config::ConfigAndCredentialsCacheManager>
                             ("ConfigAndCredentialsCacheManager");
  }
  return;
}
