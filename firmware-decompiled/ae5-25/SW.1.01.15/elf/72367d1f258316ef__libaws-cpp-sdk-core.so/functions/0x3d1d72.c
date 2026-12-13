// 功能：直接返回，伪代码中未见其他操作。
// 名称：_M_enable_shared_from_this_with<Aws::Client::AWSNullSigner,Aws::Client::AWSNullSigner>
// 地址：0x3d1d72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::__shared_ptr<Aws::Client::AWSNullSigner,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<Aws::Client::AWSNullSigner, void>::value,
   void>::type std::__shared_ptr<Aws::Client::AWSNullSigner,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<Aws::Client::AWSNullSigner,
   Aws::Client::AWSNullSigner>(Aws::Client::AWSNullSigner*) */

void std::__shared_ptr<Aws::Client::AWSNullSigner,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<Aws::Client::AWSNullSigner,Aws::Client::AWSNullSigner>
               (AWSNullSigner *param_1)

{
  return;
}
