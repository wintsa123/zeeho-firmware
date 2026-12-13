// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x3ee72a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,
   Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider> > >::size() const */

int __thiscall
std::
vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
::size(vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
       *this)

{
  return *(int *)(this + 8) - *(int *)(this + 4) >> 3;
}
