// 功能：功能未能确认；可见对 ConfigAndCredentialsCacheManager、Free 的调用。
// 名称：Delete<Aws::Config::ConfigAndCredentialsCacheManager>
// 地址：0x3b2960
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<Aws::Config::ConfigAndCredentialsCacheManager>::value,
   void>::type
   Aws::Delete<Aws::Config::ConfigAndCredentialsCacheManager>(Aws::Config::ConfigAndCredentialsCacheManager*)
    */

void Aws::Delete<Aws::Config::ConfigAndCredentialsCacheManager>
               (ConfigAndCredentialsCacheManager *param_1)

{
  if (param_1 != (ConfigAndCredentialsCacheManager *)0x0) {
    Config::ConfigAndCredentialsCacheManager::~ConfigAndCredentialsCacheManager(param_1);
    Free(param_1);
  }
  return;
}
