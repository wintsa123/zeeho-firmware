// 功能：通过过程链接表转发对 std::unique_ptr::release 的调用。
// 名称：release
// 地址：0x312270
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
::release(unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
          *this)

{
  release(this);
  return;
}
