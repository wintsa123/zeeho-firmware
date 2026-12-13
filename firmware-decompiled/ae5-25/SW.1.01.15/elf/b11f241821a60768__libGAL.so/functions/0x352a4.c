// 功能：功能未能确认；可见将 param_1 写入 DAT_000556dc 的操作。
// 名称：gcoOS_SetDebugShaderFileType
// 地址：0x352a4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_SetDebugShaderFileType(uint param_1)

{
  if (param_1 < 2) {
    DAT_000556dc = param_1;
  }
  return;
}
