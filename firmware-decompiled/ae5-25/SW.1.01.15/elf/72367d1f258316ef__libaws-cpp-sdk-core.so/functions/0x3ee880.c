// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x3ee880
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,
   Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider> > >::begin() const
    */

undefined4 __thiscall
std::
vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
::begin(vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
        *this)

{
  undefined4 local_10;
  shared_ptr *local_c;

  local_c = *(shared_ptr **)(this + 4);
  __gnu_cxx::
  __normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
  ::__normal_iterator((__normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
                       *)&local_10,&local_c);
  return local_10;
}
