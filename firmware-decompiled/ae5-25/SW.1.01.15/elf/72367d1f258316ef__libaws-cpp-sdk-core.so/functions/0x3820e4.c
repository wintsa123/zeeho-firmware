// 功能：Config 的 CleanupConfigAndCredentialsCacheManager 实现：清理全局配置与凭据缓存管理器单例及其缓存内容。
// 名称：CleanupConfigAndCredentialsCacheManager
// 地址：0x3820e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::CleanupConfigAndCredentialsCacheManager() */

void Aws::Config::CleanupConfigAndCredentialsCacheManager(void)

{
  Delete<Aws::Config::ConfigAndCredentialsCacheManager>(DAT_0068912c);
  DAT_0068912c = (ConfigAndCredentialsCacheManager *)0x0;
  return;
}
