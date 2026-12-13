// 功能：析构 EnvironmentAWSCredentialsProvider 对象。
// 名称：~EnvironmentAWSCredentialsProvider
// 地址：0x3e3268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::EnvironmentAWSCredentialsProvider::~EnvironmentAWSCredentialsProvider() */

EnvironmentAWSCredentialsProvider * __thiscall
Aws::Auth::EnvironmentAWSCredentialsProvider::~EnvironmentAWSCredentialsProvider
          (EnvironmentAWSCredentialsProvider *this)

{
  ~EnvironmentAWSCredentialsProvider(this);
  operator_delete(this);
  return this;
}
