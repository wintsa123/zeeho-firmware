// 功能：功能未能确认；可见将 param_1 写入 DAT_00055500 的操作。
// 名称：gcoDUMP_SetDumpFlag
// 地址：0x19c98
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoDUMP_SetDumpFlag(undefined4 param_1)

{
  DAT_00055500 = param_1;
  DAT_000554fc = DAT_000554fc + 2;
  return 0;
}
