// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x836d 处的操作。
// 名称：sreset_reset_value
// 地址：0x60670
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_reset_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar1 + 0x836d) = 0;
  *(undefined4 *)(iVar1 + 0x8370) = 0;
  *(undefined4 *)(iVar1 + 0x8374) = 0;
  return;
}
