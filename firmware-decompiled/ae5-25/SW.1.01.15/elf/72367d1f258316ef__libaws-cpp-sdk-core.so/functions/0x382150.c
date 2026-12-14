// 功能：Config 的 ReloadCachedCredentialsFile 实现：重新加载全局凭据缓存中的共享凭据文件。
// 名称：ReloadCachedCredentialsFile
// 地址：0x382150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ReloadCachedCredentialsFile() */

void Aws::Config::ReloadCachedCredentialsFile(void)

{
  if (DAT_0068912c == (ConfigAndCredentialsCacheManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_configManager",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/config/ConfigAndCredentialsCacheManager.cpp"
                  ,0x94,"void Aws::Config::ReloadCachedCredentialsFile()");
  }
  ConfigAndCredentialsCacheManager::ReloadCredentialsFile(DAT_0068912c);
  return;
}
