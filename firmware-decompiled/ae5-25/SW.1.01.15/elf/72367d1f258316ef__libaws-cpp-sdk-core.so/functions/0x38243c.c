// 功能：功能未能确认；可见对 __assert_fail、ConfigAndCredentialsCacheManager::GetCredentials 的调用。
// 名称：GetCachedCredentials
// 地址：0x38243c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::GetCachedCredentials(std::__cxx11::string const&) */

string * Aws::Config::GetCachedCredentials(string *param_1)

{
  if (DAT_0068912c == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_configManager",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/config/ConfigAndCredentialsCacheManager.cpp"
                  ,0xca,"Aws::Auth::AWSCredentials Aws::Config::GetCachedCredentials(const String&)"
                 );
  }
  ConfigAndCredentialsCacheManager::GetCredentials(param_1);
  return param_1;
}
