// 功能：功能未能确认；函数体调用了 FUN_0021e934。
// 名称：__uninit_copy<AlibabaCloud::OSS::PartRecord*,AlibabaCloud::OSS::PartRecord*>
// 地址：0x21f96c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PartRecord*
   std::__uninitialized_copy<true>::__uninit_copy<AlibabaCloud::OSS::PartRecord*,
   AlibabaCloud::OSS::PartRecord*>(AlibabaCloud::OSS::PartRecord*, AlibabaCloud::OSS::PartRecord*,
   AlibabaCloud::OSS::PartRecord*) */

PartRecord *
std::__uninitialized_copy<true>::
__uninit_copy<AlibabaCloud::OSS::PartRecord*,AlibabaCloud::OSS::PartRecord*>
          (PartRecord *param_1,PartRecord *param_2,PartRecord *param_3)

{
  PartRecord *pPVar1;

  pPVar1 = (PartRecord *)FUN_0021e934(param_1,param_2,param_3);
  return pPVar1;
}
