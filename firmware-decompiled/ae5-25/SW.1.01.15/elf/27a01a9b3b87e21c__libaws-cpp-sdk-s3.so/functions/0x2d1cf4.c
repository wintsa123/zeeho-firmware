// 功能：析构 Optional 对象。
// 名称：~Optional
// 地址：0x2d1cf4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors> >::~Optional() */

Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> * __thiscall
Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::~Optional
          (Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *this)

{
  if (*(int *)(this + 0xac) != 0) {
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError
              (*(AWSError<Aws::Client::CoreErrors> **)(this + 0xac));
  }
  return this;
}
