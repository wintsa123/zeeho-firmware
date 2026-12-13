// 功能：析构 ProfileConfigFileAWSCredentialsProvider 对象。
// 名称：~ProfileConfigFileAWSCredentialsProvider
// 地址：0x3e3214
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProfileConfigFileAWSCredentialsProvider::~ProfileConfigFileAWSCredentialsProvider() */

ProfileConfigFileAWSCredentialsProvider * __thiscall
Aws::Auth::ProfileConfigFileAWSCredentialsProvider::~ProfileConfigFileAWSCredentialsProvider
          (ProfileConfigFileAWSCredentialsProvider *this)

{
  ~ProfileConfigFileAWSCredentialsProvider(this);
  operator_delete(this);
  return this;
}
