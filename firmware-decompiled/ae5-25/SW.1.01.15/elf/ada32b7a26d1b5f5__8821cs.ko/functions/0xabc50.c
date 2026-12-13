// 功能：功能未能确认；可见对 _rtw_write16 的调用。
// 名称：hal_btcoex_PowerOffSetting
// 地址：0xabc50
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_PowerOffSetting
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (uint)(byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x15);
  if ((uVar1 < 0x18) && (uVar1 = 0xe1f83f >> uVar1, (uVar1 & 1) != 0)) {
    _rtw_write16(param_1,0xaa,0x8000,uVar1,param_4);
  }
  return;
}
