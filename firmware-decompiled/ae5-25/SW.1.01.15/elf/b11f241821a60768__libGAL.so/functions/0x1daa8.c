// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x274 处的操作。
// 名称：gco2D_SetROP
// 地址：0x1daa8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetROP(int param_1,undefined1 param_2,undefined1 param_3)

{
  param_1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
  *(undefined1 *)(param_1 + 0x274) = param_2;
  *(undefined1 *)(param_1 + 0x275) = param_3;
  DAT_00055520 = DAT_00055520 + 2;
  return 0;
}
