// 功能：通过过程链接表转发对 std::enable_shared_from_this::~enable_shared_from_this 的调用。
// 名称：~enable_shared_from_this
// 地址：0x2fd9c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider>::~enable_shared_from_this
          (enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider> *this)

{
  ~enable_shared_from_this(this);
  return;
}
