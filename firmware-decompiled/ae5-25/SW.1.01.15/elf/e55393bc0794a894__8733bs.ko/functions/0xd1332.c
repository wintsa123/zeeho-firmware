// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 0x63e1 处的操作。
// 名称：phydm_pause_func_init
// 地址：0xd1332
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_pause_func_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x63e1) = 0xff;
  *(undefined1 *)(param_1 + 0x63e0) = 0xff;
  *(undefined1 *)(param_1 + 0x63e2) = 0xff;
  *(undefined1 *)(param_1 + 0x63e3) = 0xff;
  (&DAT_000063e4)[param_1] = 0xff;
  return;
}
