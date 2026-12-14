// 功能：实现 __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS…：复制、移动或整理数据；使用常量 0x001e307e。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x1e306a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e307e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier*
   std::__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,
   AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier>(std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,
   std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>, AlibabaCloud::OSS::ObjectIdentifier*,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&) */

ObjectIdentifier *
std::
__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS::ObjectIdentifier*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
