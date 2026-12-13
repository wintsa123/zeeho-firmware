// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x148 处的操作。
// 名称：gcoSURF_SetColorSpace
// 地址：0x22888
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_SetColorSpace(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x148) = param_2;
  DAT_00055534 = DAT_00055534 + 2;
  return 0;
}
