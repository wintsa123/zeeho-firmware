// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：_rx_bcn_time_calculate
// 地址：0x411f6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint _rx_bcn_time_calculate(uint param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    return param_1 * 8 + 0xca & 0xffff;
  }
  if (param_2 == 4) {
    uVar1 = (param_1 / 3) * 4 + 0x22 & 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
