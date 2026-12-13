// 功能：功能未能确认；可见对 __normal_iterator 的调用。
// 名称：operator+
// 地址：0x1e3408
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
::operator+(__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
            *this,int param_1)

{
  undefined4 local_10;
  ObjectIdentifier *local_c;

  local_c = (ObjectIdentifier *)(param_1 * 0x30 + *(int *)this);
  __normal_iterator((__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                     *)&local_10,&local_c);
  return local_10;
}
