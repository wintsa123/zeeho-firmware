// 功能：实现 operator-：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、__normal_iterator。
// 名称：operator-
// 地址：0x219a38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
::operator-(__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
            *this,int param_1)

{
  undefined4 local_10;
  Part *local_c;

  local_c = (Part *)(param_1 * -0x48 + *(int *)this);
  __normal_iterator((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     *)&local_10,&local_c);
  return local_10;
}
