// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x1e1798
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
::operator*(__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
            *this)

{
  return *(undefined4 *)this;
}
