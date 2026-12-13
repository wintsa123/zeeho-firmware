// 功能：通过过程链接表转发对 std::weak_ptr::~weak_ptr 的调用。
// 名称：~weak_ptr
// 地址：0x312450
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::weak_ptr<Aws::Crt::Auth::ICredentialsProvider>::~weak_ptr
          (weak_ptr<Aws::Crt::Auth::ICredentialsProvider> *this)

{
  ~weak_ptr(this);
  return;
}
