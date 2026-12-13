// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Client::S3ErrorMarshaller>>
// 地址：0x2f57c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Client::S3ErrorMarshaller,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Client::S3ErrorMarshaller>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::S3ErrorMarshaller>
   >) */

__shared_ptr<Aws::Client::S3ErrorMarshaller,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Client::S3ErrorMarshaller,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Client::S3ErrorMarshaller>>
          (__shared_ptr<Aws::Client::S3ErrorMarshaller,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<Aws::Client::S3ErrorMarshaller,Aws::Client::S3ErrorMarshaller>
            ((S3ErrorMarshaller *)this);
  return this;
}
