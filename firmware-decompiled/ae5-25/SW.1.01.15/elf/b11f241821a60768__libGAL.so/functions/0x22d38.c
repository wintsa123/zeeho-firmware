// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x160 处的操作。
// 名称：gcoSURF_SetOffset
// 地址：0x22d38
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_SetOffset(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x160) = param_2;
  return 0;
}
