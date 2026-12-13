// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18a0 处的操作。
// 名称：gco2D_EnableUserFilterPasses
// 地址：0x1cefc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_EnableUserFilterPasses(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x18a0) = param_2;
  *(undefined4 *)(param_1 + 0x18a4) = param_3;
  DAT_00055520 = DAT_00055520 + 2;
  return 0;
}
