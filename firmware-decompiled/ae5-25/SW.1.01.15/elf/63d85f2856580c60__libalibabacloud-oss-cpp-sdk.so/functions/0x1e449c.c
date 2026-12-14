// 功能：实现 __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::D…：复制、移动或整理数据；使用常量 0x001e44b0。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
// 地址：0x1e449c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e44b0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeletedObject*
   std::__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,
   AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject>(std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,
   std::move_iterator<AlibabaCloud::OSS::DeletedObject*>, AlibabaCloud::OSS::DeletedObject*,
   std::allocator<AlibabaCloud::OSS::DeletedObject>&) */

DeletedObject *
std::
__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DeletedObject *pDVar1;

  pDVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*>
                     (param_1,param_2,param_3);
  return pDVar1;
}
