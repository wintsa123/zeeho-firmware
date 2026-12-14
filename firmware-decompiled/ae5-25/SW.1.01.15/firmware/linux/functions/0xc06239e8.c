// 功能：透传（passthru）设备的特性检查：不做任何限制或修改，原样返回传入的 features 64 位掩码。
// 名称：passthru_features_check
// 地址：0xc06239e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
passthru_features_check(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  return CONCAT44(param_4,param_3);
}
