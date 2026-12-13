// 功能：通过过程链接表转发对 std::shared_ptr::~shared_ptr 的调用。
// 名称：~shared_ptr
// 地址：0x2fdd44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::~shared_ptr
          (shared_ptr<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *this)

{
  ~shared_ptr(this);
  return;
}
