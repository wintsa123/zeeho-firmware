// 功能：Config 的 GetCachedCredentialsProfile 实现：从全局凭据缓存复制返回指定 profile 的凭据配置。
// 名称：GetCachedCredentialsProfile
// 地址：0x382398
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::GetCachedCredentialsProfile(std::__cxx11::string const&) */

string * Aws::Config::GetCachedCredentialsProfile(string *param_1)

{
  if (DAT_0068912c == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_configManager",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/config/ConfigAndCredentialsCacheManager.cpp"
                  ,0xbe,
                  "Aws::Config::Profile Aws::Config::GetCachedCredentialsProfile(const String&)");
  }
  ConfigAndCredentialsCacheManager::GetCredentialsProfile(param_1);
  return param_1;
}
