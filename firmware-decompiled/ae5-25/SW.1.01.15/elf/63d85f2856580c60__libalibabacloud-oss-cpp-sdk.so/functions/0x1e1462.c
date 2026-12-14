// 功能：实现 uninitialized_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<Alibaba…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::Tag> > >, AlibabaCloud::OSS::Tag*>、std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>。
// 名称：uninitialized_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
// 地址：0x1e1462
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e1478 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag*
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*,
   std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >,
   AlibabaCloud::OSS::Tag*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*,
   std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >, AlibabaCloud::OSS::Tag*) */

Tag * std::
      uninitialized_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
                (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Tag *pTVar1;

  pTVar1 = __uninitialized_copy<false>::
           __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
