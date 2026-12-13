// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3affca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner> const*,
   std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > > >::TEMPNAMEPLACEHOLDERVALUE()
   const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
::operator*(__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
            *this)

{
  return *(undefined4 *)this;
}
