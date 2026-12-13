// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x1e10f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> >::begin() */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::begin
          (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
  ::__normal_iterator((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                       *)&local_c,(Tag **)this);
  return local_c;
}
