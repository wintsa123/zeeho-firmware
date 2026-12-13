// 功能：功能未能确认。
// 名称：FUN_0021f314
// 地址：0x21f314
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PartRecord * FUN_0021f314(PartRecord *param_1,PartRecord *param_2,PartRecord *param_3)

{
  PartRecord *pPVar1;

  pPVar1 = std::__uninitialized_copy<true>::
           __uninit_copy<AlibabaCloud::OSS::PartRecord*,AlibabaCloud::OSS::PartRecord*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
