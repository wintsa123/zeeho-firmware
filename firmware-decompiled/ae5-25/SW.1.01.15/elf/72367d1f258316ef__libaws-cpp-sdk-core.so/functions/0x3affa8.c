// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3affa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner> const*,
   std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
::operator++(__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
             *this)

{
  *(int *)this = *(int *)this + 8;
  return this;
}
