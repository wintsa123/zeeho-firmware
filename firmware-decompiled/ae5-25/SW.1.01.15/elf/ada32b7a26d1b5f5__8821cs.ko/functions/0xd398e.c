// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 0x4151 处的操作。
// 名称：phydm_pause_func_init
// 地址：0xd398e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_pause_func_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x4151) = 0xff;
  *(undefined1 *)(param_1 + 0x4150) = 0xff;
  *(undefined1 *)(param_1 + 0x4152) = 0xff;
  *(undefined1 *)(param_1 + 0x4153) = 0xff;
  (&DAT_00004154)[param_1] = 0xff;
  return;
}
