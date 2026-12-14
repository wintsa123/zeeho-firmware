// 功能：实现 __uninitialized_copy_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,…：复制、移动或整理数据；对传入参数执行基本运算并返回结果。
// 名称：__uninitialized_copy_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x1e2bf2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier*
   std::__uninitialized_copy_a<AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier>(AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier*,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&) */

ObjectIdentifier *
std::
__uninitialized_copy_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
          allocator *param_4)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = uninitialized_copy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
