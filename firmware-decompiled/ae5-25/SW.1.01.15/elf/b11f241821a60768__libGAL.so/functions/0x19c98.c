// 功能：实现 gcoDUMP_SetDumpFlag：输出日志或调试信息；操作全局量 DAT_00055500、DAT_000554fc，返回处理结果。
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
