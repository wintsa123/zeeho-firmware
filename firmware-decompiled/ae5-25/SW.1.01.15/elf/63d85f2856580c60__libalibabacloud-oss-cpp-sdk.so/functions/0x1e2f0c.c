// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
// 地址：0x1e2f0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > > std::__copy_move_a2<false,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >
   >(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >) */

undefined4
std::
__copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *pOVar2;
  ObjectIdentifier *pOVar3;
  undefined4 uVar4;

  pOVar1 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                     ();
  pOVar2 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                     ();
  pOVar3 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                     ();
  pOVar1 = __copy_move_a<false,AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
                     (pOVar1,pOVar2,pOVar3);
  uVar4 = __niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*>
                    (param_3,pOVar1);
  return uVar4;
}
