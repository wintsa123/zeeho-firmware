// 功能：Config 的 HasCachedCredentialsProfile 实现：检查全局凭据缓存中是否存在指定 profile。
// 名称：HasCachedCredentialsProfile
// 地址：0x382348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::HasCachedCredentialsProfile(std::__cxx11::string const&) */

undefined4 Aws::Config::HasCachedCredentialsProfile(string *param_1)

{
  undefined4 uVar1;

  if (DAT_0068912c == (ConfigAndCredentialsCacheManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_configManager",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/config/ConfigAndCredentialsCacheManager.cpp"
                  ,0xb8,"bool Aws::Config::HasCachedCredentialsProfile(const String&)");
  }
  uVar1 = ConfigAndCredentialsCacheManager::HasCredentialsProfile(DAT_0068912c,param_1);
  return uVar1;
}
