// 功能：读卡事件采样后的复位步骤，更新主状态和两项间接控制寄存器，0x801f110 在保存当前状态字节后调用。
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
