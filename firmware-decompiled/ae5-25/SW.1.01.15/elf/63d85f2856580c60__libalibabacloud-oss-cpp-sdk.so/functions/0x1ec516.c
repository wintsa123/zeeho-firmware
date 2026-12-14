// 功能：实现 __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Tag*>,AlibabaCloud::OSS::Tag*,Alibab…：复制、移动或整理数据；调用 std::move_iterator<AlibabaCloud::OSS::Tag*>,AlibabaCloud::OSS::Tag*>。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Tag*>,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
// 地址：0x1ec516
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ec52a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag* std::__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Tag*>,
   AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag>(std::move_iterator<AlibabaCloud::OSS::Tag*>,
   std::move_iterator<AlibabaCloud::OSS::Tag*>, AlibabaCloud::OSS::Tag*,
   std::allocator<AlibabaCloud::OSS::Tag>&) */

Tag * std::
      __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Tag*>,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
                (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Tag *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::Tag*>,AlibabaCloud::OSS::Tag*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
