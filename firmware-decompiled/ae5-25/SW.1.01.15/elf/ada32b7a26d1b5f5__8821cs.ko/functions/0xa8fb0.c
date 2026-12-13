// 功能：功能未能确认。
// 名称：hal_btcoex_wifionly_AntInfoSetting
// 地址：0xa8fb0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_wifionly_AntInfoSetting(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  DAT_001c855a = *(undefined1 *)(iVar1 + 0x783);
  DAT_001c855b = *(undefined1 *)(iVar1 + 0x4146);
  DAT_001c855c = (char)*(undefined2 *)(iVar1 + 0x40b2);
  DAT_001c855d = *(undefined1 *)(iVar1 + 0x4141);
  return;
}
