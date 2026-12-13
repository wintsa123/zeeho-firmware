// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator<AlibabaCloud::OSS::Part*>
// 地址：0x217870
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part const*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> >
   >::__normal_iterator<AlibabaCloud::OSS::Part*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,
   __gnu_cxx::__enable_if<std::__are_same<AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*>::__value, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >::__type> const&) */

__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
* __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
::__normal_iterator<AlibabaCloud::OSS::Part*>
          (__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
           *this,__normal_iterator *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
           ::base((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                   *)param_1);
  *(undefined4 *)this = *puVar1;
  return this;
}
