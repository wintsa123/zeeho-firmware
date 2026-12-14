// 功能：取接收数据前两个字段作为 Wi-Fi 自检结果，转入 0x8036ea4 核对待处理的 0x5b 请求。
// 名称：FUN_08029d30
// 地址：0x8029d30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029d30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08036ea4(*param_1,param_1[1],param_3,param_4,param_4);
  return;
}
