// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator
// 地址：0x162d24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::Bucket*,std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::Bucket*,std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>>
                    *this,Bucket **param_1)

{
  __normal_iterator(this,param_1);
  return;
}
