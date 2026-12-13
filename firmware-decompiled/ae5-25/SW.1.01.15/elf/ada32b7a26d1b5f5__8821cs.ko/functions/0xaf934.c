// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x37 处的操作。
// 名称：rtl8821c_init_default_value
// 地址：0xaf934
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_init_default_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar1 + 0x37) = 0;
  *(undefined1 *)(iVar1 + 0x82e8) = 0;
  *(undefined2 *)(iVar1 + 0x794) = 0;
  *(undefined1 *)(iVar1 + 0x792) = 0;
  return;
}
