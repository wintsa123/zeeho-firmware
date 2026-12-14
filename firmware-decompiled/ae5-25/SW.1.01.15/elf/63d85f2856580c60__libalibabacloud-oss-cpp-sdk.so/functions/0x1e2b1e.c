// 功能：实现 _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std:…：初始化、分配或创建对象并建立所需关联；调用 std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > > >、std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>、_M_allocate、_M_get_T…
// 名称：_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
// 地址：0x1e2b1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e2b48 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* AlibabaCloud::OSS::ObjectIdentifier* std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > > >(unsigned int,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >) */

ObjectIdentifier * __thiscall
std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
          (vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
           *this,uint param_1,undefined4 param_3,undefined4 param_4)

{
  ObjectIdentifier *pOVar1;
  undefined4 uVar2;

  pOVar1 = (ObjectIdentifier *)
           _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
           ::_M_allocate((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                          *)this,param_1);
  uVar2 = _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
          ::_M_get_Tp_allocator
                    ((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                      *)this);
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
            (uVar2,param_4,pOVar1,uVar2);
  return pOVar1;
}
