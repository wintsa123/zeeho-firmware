// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：gco2D_SetCurrentSourceIndex
// 地址：0x1e070
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetCurrentSourceIndex(int param_1,uint param_2)

{
  if (param_2 < 8) {
    *(uint *)(param_1 + 0x20) = param_2;
    DAT_00055520 = DAT_00055520 + 2;
    return 0;
  }
  DAT_00055520 = DAT_00055520 + 2;
  return 0xffffffff;
}
