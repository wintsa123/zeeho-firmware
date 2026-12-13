// 功能：功能未能确认；依次配置读卡外设的间接寄存器，包含缓存的校准参数。调用方含 0x801f170、0x801fbbc。
// 名称：FUN_0801eda4
// 地址：0x801eda4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801eda4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803b578(5,0x60,param_3,param_4,param_4);
  FUN_0801ed84(9,0x55);
  FUN_0801ed58(1);
  FUN_0801ed84(0);
  FUN_0801ed84(1,0xa8);
  FUN_0801ed84(2,DAT_20001934);
  FUN_0801ed84(3);
  FUN_0801ed84(7,0xff);
  FUN_0801ed84(8,0);
  FUN_0801ed84(10,DAT_20001935);
  FUN_0801ed84(0xc,1);
  FUN_0801ed84(0xe,10);
  FUN_0801ed84(9,0x44);
  return;
}
