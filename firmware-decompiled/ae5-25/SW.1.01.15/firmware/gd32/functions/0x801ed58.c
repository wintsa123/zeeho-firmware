// 功能：功能未能确认；根据模式在两组外设寄存器配置之间选择，逐项调用 SPI 写入例程。调用方含 0x801eda4。
// 名称：FUN_0801ed58
// 地址：0x801ed58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801ed58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_0803b578(2,0x80,param_3,param_4,param_4);
    FUN_0803b578(3,0xc0);
  }
  else {
    FUN_0803b578(2,0,param_3,param_4,param_4);
    FUN_0803b578(5,0);
  }
  return 1;
}
