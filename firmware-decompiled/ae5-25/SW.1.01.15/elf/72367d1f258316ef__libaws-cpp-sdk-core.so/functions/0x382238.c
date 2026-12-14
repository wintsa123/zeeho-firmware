// 功能：Config 的 GetCachedConfigProfiles 实现：返回全局配置缓存中的全部 profile 映射。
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
