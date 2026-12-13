// 功能：功能未能确认；可见对 Config::AWSProfileConfigLoader::Load、AWSCredentialsProvider::Reload 的调用。
// 名称：Reload
// 地址：0x36bd06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProfileConfigFileAWSCredentialsProvider::Reload() */

void __thiscall
Aws::Auth::ProfileConfigFileAWSCredentialsProvider::Reload
          (ProfileConfigFileAWSCredentialsProvider *this)

{
  Config::AWSProfileConfigLoader::Load((AWSProfileConfigLoader *)(this + 0xf0));
  AWSCredentialsProvider::Reload((AWSCredentialsProvider *)this);
  return;
}
