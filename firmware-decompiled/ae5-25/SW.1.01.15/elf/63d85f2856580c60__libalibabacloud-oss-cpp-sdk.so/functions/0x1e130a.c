// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>>
// 地址：0x1e130a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > > std::__copy_move_a2<false,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >, __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,
   std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >
   >(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >, __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag
   const*, std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >) */

undefined4
std::
__copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Tag *pTVar1;
  Tag *pTVar2;
  Tag *pTVar3;
  undefined4 uVar4;

  pTVar1 = __niter_base<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     ();
  pTVar2 = __niter_base<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     ();
  pTVar3 = __niter_base<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     ();
  pTVar1 = __copy_move_a<false,AlibabaCloud::OSS::Tag_const*,AlibabaCloud::OSS::Tag*>
                     (pTVar1,pTVar2,pTVar3);
  uVar4 = __niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
                    (param_3,pTVar1);
  return uVar4;
}
