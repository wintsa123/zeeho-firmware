// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<AlibabaCloud::OSS::PartRecord*,AlibabaCloud::OSS::PartRecord*>
// 地址：0x15b188
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PartRecord *
std::__uninitialized_copy<true>::
__uninit_copy<AlibabaCloud::OSS::PartRecord*,AlibabaCloud::OSS::PartRecord*>
          (PartRecord *param_1,PartRecord *param_2,PartRecord *param_3)

{
  PartRecord *pPVar1;

  pPVar1 = __uninit_copy<AlibabaCloud::OSS::PartRecord*,AlibabaCloud::OSS::PartRecord*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
