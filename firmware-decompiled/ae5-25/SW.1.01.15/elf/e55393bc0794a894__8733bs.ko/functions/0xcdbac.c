// 功能：功能未能确认；可见对 mpt_to_mgnt_rate、hw_rate_to_m_rate 的调用。
// 名称：phydm_get_tx_rate
// 地址：0xcdbac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_get_tx_rate(int param_1)

{
  undefined1 uVar1;
  uint uVar2;

  if (**(char **)(param_1 + 0x1170) == '\x01') {
    uVar1 = 0;
    if (*(undefined1 **)(param_1 + 0x27b8) != (undefined1 *)0x0) {
      uVar1 = **(undefined1 **)(param_1 + 0x27b8);
    }
    uVar2 = mpt_to_mgnt_rate(uVar1);
  }
  else if (**(short **)(param_1 + 0x1144) == 0) {
    if (*(char *)(param_1 + 0x11a9) == '\0') {
      uVar2 = (uint)*(byte *)(param_1 + 0x27c0);
    }
    else {
      uVar2 = hw_rate_to_m_rate(*(undefined1 *)(param_1 + 0x11e9));
    }
  }
  else {
    uVar2 = (uint)(byte)**(short **)(param_1 + 0x1144);
  }
  return uVar2;
}
