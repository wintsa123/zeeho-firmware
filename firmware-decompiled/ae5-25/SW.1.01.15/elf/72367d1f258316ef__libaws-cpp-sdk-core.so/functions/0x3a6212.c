// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x3a6212
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>::~allocator
            ((allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>> *)this);
  return this;
}
