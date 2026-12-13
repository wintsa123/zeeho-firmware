// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::~new_allocator 的调用。
// 名称：~new_allocator
// 地址：0x2fb7f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::~new_allocator
          (new_allocator<Aws::Auth::SSOBearerTokenProvider> *this)

{
  ~new_allocator(this);
  return;
}
