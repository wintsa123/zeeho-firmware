// 功能：通过过程链接表转发对 ecVarCast 的调用。
// 名称：ecVarCast<bool>
// 地址：0x3db2c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

bool * ecVarCast<bool>(ECVariant *param_1)

{
  bool *pbVar1;

  pbVar1 = ecVarCast<bool>(param_1);
  return pbVar1;
}
