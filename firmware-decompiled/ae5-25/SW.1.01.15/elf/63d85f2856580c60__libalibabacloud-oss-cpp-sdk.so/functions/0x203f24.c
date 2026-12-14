// 功能：实现 __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*,Alib…：复制、移动或整理数据；调用 std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*>。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>
// 地址：0x203f24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00203f38 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part*
   std::__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Part*>,
   AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part>(std::move_iterator<AlibabaCloud::OSS::Part*>,
   std::move_iterator<AlibabaCloud::OSS::Part*>, AlibabaCloud::OSS::Part*,
   std::allocator<AlibabaCloud::OSS::Part>&) */

Part * std::
       __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Part *pPVar1;

  pPVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
