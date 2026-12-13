// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x1e3fac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::DeletedObject, std::allocator<AlibabaCloud::OSS::DeletedObject>
   >::end() */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::end
          (vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
           *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
  ::__normal_iterator((__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
                       *)&local_c,(DeletedObject **)(this + 4));
  return local_c;
}
