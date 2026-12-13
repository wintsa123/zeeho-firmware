// 功能：功能未能确认；可见对 __assert_fail、ConfigAndCredentialsCacheManager::GetConfig 的调用。
// 名称：GetCachedConfigValue
// 地址：0x382288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::GetCachedConfigValue(std::__cxx11::string const&, std::__cxx11::string const&) */

string * Aws::Config::GetCachedConfigValue(string *param_1,string *param_2)

{
  if (DAT_0068912c == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_configManager",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/config/ConfigAndCredentialsCacheManager.cpp"
                  ,0xac,
                  "Aws::String Aws::Config::GetCachedConfigValue(const String&, const String&)");
  }
  ConfigAndCredentialsCacheManager::GetConfig
            ((ConfigAndCredentialsCacheManager *)param_1,DAT_0068912c,param_2);
  return param_1;
}
