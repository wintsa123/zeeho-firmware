// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x1e4238
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::DeletedObject*,
   std::vector<AlibabaCloud::OSS::DeletedObject, std::allocator<AlibabaCloud::OSS::DeletedObject> >
   >::__normal_iterator(AlibabaCloud::OSS::DeletedObject* const&) */

__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
* __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
                    *this,DeletedObject **param_1)

{
  *(DeletedObject **)this = *param_1;
  return this;
}
