// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>
// 地址：0x20964
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

ArbitrationMaterial *
std::__uninitialized_copy<false>::
__uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>
          (ArbitrationMaterial *param_1,ArbitrationMaterial *param_2,ArbitrationMaterial *param_3)

{
  ArbitrationMaterial *pAVar1;

  pAVar1 = __uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>
                     (param_1,param_2,param_3);
  return pAVar1;
}
