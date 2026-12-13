// 功能：功能未能确认；可见对 __assert_fail、ConfigAndCredentialsCacheManager::HasConfigProfile 的调用。
// 名称：HasCachedConfigProfile
// 地址：0x382194
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::HasCachedConfigProfile(std::__cxx11::string const&) */

undefined4 Aws::Config::HasCachedConfigProfile(string *param_1)

{
  undefined4 uVar1;

  if (DAT_0068912c == (ConfigAndCredentialsCacheManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_configManager",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/config/ConfigAndCredentialsCacheManager.cpp"
                  ,0x9a,"bool Aws::Config::HasCachedConfigProfile(const String&)");
  }
  uVar1 = ConfigAndCredentialsCacheManager::HasConfigProfile(DAT_0068912c,param_1);
  return uVar1;
}
