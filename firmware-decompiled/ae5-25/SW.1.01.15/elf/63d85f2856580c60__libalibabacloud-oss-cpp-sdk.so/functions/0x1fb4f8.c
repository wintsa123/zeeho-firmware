// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x1fb4f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Bucket*, std::vector<AlibabaCloud::OSS::Bucket,
   std::allocator<AlibabaCloud::OSS::Bucket> > >::__normal_iterator(AlibabaCloud::OSS::Bucket*
   const&) */

__normal_iterator<AlibabaCloud::OSS::Bucket*,std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>>
* __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::Bucket*,std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::Bucket*,std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>>
                    *this,Bucket **param_1)

{
  *(Bucket **)this = *param_1;
  return this;
}
