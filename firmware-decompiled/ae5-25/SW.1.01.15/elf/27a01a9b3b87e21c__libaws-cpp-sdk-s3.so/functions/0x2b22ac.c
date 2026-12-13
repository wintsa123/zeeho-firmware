// 功能：构造 AWSCredentialsProvider 对象。
// 名称：AWSCredentialsProvider
// 地址：0x2b22ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProvider::AWSCredentialsProvider() */

AWSCredentialsProvider * __thiscall
Aws::Auth::AWSCredentialsProvider::AWSCredentialsProvider(AWSCredentialsProvider *this)

{
  *(code **)this = Aws::Utils::ComponentRegistry::RegisterComponent;
  Aws::Utils::Threading::ReaderWriterLock::ReaderWriterLock((ReaderWriterLock *)(this + 8));
  *(undefined8 *)(this + 0xd0) = 0;
  return this;
}
