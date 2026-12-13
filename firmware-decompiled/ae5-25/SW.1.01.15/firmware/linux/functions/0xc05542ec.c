// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：n_tty_inherit_ops
// 地址：0xc05542ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_inherit_ops(void *param_1)

{
  mmiocpy(param_1,&DAT_c081d844,0x50);
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  return;
}
