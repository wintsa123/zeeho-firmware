// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x20171e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectSummary, std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >::end() */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::end
          (vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
           *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
  ::__normal_iterator((__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
                       *)&local_c,(ObjectSummary **)(this + 4));
  return local_c;
}
