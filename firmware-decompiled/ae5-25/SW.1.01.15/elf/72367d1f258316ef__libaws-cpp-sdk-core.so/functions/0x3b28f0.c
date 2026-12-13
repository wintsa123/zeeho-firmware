// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Config::ConfigAndCredentialsCacheManager>
// 地址：0x3b28f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigAndCredentialsCacheManager*
   Aws::New<Aws::Config::ConfigAndCredentialsCacheManager>(char const*) */

ConfigAndCredentialsCacheManager *
Aws::New<Aws::Config::ConfigAndCredentialsCacheManager>(char *param_1)

{
  void *pvVar1;
  ConfigAndCredentialsCacheManager *this;

  pvVar1 = (void *)Malloc(param_1,0x230);
  this = operator_new(0x230,pvVar1);
  Config::ConfigAndCredentialsCacheManager::ConfigAndCredentialsCacheManager(this);
  return this;
}
