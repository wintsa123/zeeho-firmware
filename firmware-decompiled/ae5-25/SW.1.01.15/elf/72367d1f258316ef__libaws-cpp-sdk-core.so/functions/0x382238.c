// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：GetCachedConfigProfiles[abi:cxx11]
// 地址：0x382238
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::GetCachedConfigProfiles[abi:cxx11]() */

Config * __thiscall Aws::Config::GetCachedConfigProfiles_abi_cxx11_(Config *this)

{
  if (DAT_0068912c == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_configManager",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/config/ConfigAndCredentialsCacheManager.cpp"
                  ,0xa6,
                  "Aws::Map<std::__cxx11::basic_string<char>, Aws::Config::Profile> Aws::Config::GetCachedConfigProfiles()"
                 );
  }
  ConfigAndCredentialsCacheManager::GetConfigProfiles_abi_cxx11_();
  return this;
}
