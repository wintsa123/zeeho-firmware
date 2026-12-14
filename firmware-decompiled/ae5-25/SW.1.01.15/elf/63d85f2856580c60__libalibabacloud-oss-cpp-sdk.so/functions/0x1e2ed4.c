// 功能：实现 __uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,st…：复制、移动或整理数据；使用常量 0x001e2ee8。
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x1e2ed4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e2ee8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier*
   std::__uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier
   const*, std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >, AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier
   const*, std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >, AlibabaCloud::OSS::ObjectIdentifier*,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&) */

ObjectIdentifier *
std::
__uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = uninitialized_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
