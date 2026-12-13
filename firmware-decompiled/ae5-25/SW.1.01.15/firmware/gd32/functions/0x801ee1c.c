// 功能：功能未能确认；为读卡外设写入控制字段并更新两项间接寄存器。调用方含 0x801f110。
// 名称：FUN_0801ee1c
// 地址：0x801ee1c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ee1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803b578(5,0x60,param_3,param_4,param_4);
  FUN_0801ed84(0xf,10);
  FUN_0801ed84(9,0x55);
  return;
}
