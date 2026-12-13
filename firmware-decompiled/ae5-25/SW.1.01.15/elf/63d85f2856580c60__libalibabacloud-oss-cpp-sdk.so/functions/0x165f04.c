// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator
// 地址：0x165f04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
                    *this,DeletedObject **param_1)

{
  __normal_iterator(this,param_1);
  return;
}
