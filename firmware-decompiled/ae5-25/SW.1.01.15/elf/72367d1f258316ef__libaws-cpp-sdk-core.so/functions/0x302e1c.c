// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x302e1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>::~allocator
          (allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> *this)

{
  ~allocator(this);
  return;
}
