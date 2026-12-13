// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x20016e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,
   std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary> >
   >::__normal_iterator(AlibabaCloud::OSS::DeleteMarkerSummary* const&) */

__normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
* __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
                    *this,DeleteMarkerSummary **param_1)

{
  *(DeleteMarkerSummary **)this = *param_1;
  return this;
}
