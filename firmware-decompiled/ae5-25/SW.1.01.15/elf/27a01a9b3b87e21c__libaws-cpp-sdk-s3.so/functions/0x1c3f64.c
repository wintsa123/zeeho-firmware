// 功能：通过过程链接表转发对 Aws::Crt::Optional::~Optional 的调用。
// 名称：~Optional
// 地址：0x1c3f64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::~Optional
          (Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *this)

{
  ~Optional(this);
  return;
}
