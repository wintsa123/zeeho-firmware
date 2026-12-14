// 功能：更新 HMAC 上下文：送入待认证数据；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：aws_hmac_update
// 地址：0x545bce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hmac_update(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1,param_2);
  return uVar1;
}
