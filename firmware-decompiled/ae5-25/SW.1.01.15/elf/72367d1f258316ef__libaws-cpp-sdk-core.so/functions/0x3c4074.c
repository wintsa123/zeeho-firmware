// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x3c4074
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > >
   >::__normal_iterator(std::shared_ptr<Aws::Client::AWSAuthSigner>* const&) */

__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
::__normal_iterator(__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
                    *this,shared_ptr **param_1)

{
  *(shared_ptr **)this = *param_1;
  return this;
}
