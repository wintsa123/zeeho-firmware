// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x2f0a3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
::operator++(__normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
             *this)

{
  operator++(this);
  return;
}
