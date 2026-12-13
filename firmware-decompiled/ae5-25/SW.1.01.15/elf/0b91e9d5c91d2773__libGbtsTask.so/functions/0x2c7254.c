// 功能：功能未能确认；可见将 param_5 写入 DAT_004865ec 的操作。
// 名称：ancs_registe_callback
// 地址：0x2c7254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c7280) */

void ancs_registe_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  DAT_004865ec = param_5;
  DAT_004865dc = param_1;
  DAT_004865e0 = param_2;
  DAT_004865e4 = param_3;
  DAT_004865e8 = param_4;
  return;
}
