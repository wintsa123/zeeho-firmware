// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x240c 处的操作。
// 名称：SOBJ_SetVODBuf_Threshold_Low
// 地址：0x1d754
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_SetVODBuf_Threshold_Low(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_0001a65c(0xfffffffa);
    return 0xfffffffa;
  }
  *(undefined4 *)(param_1 + 0x240c) = param_2;
  return 0;
}
