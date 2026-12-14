// 功能：实现 hal_btcoex_wifionly_AntInfoSetting：处理相关业务逻辑；操作全局量 DAT_001c855a、DAT_001c855b，读写参数对象字段，使用常量 0x4558、0x783、0x4146。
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
