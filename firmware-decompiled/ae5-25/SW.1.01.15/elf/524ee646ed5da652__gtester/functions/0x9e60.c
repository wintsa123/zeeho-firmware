// 功能：功能未能确认；可见对 g_spawn_close_pid 的调用。
// 名称：FUN_00009e60
// 地址：0x9e60
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_00009e60(undefined4 param_1,uint param_2)

{
  g_spawn_close_pid(param_1);
  if ((param_2 & 0x7f) == 0) {
    DAT_00015258 = (int)(param_2 & 0xff00) >> 8;
  }
  else {
    DAT_00015258 = -1;
  }
  DAT_00015254 = 0;
  return;
}
