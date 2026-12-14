// 功能：实现 __uninitialized_copy_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>：复制、移动或整理数据；调用 uninitialized_copy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>。
// 名称：__uninitialized_copy_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>
// 地址：0x1dd05a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part* std::__uninitialized_copy_a<AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part>(AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*, std::allocator<AlibabaCloud::OSS::Part>&) */

Part * std::
       __uninitialized_copy_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  Part *pPVar1;

  pPVar1 = uninitialized_copy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
