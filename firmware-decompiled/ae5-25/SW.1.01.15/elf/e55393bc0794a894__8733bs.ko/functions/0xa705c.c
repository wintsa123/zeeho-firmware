// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3e 处的操作。
// 名称：halbtcoutsrc_Post_NormalLps
// 地址：0xa705c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Post_NormalLps(int param_1)

{
  if (*(char *)(param_1 + 0x3e) != '\0') {
    *(undefined1 *)(param_1 + 0x3e) = 0;
  }
  return;
}
