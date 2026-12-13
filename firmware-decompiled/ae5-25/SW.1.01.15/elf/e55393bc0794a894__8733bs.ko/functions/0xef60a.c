// 功能：功能未能确认；可见对 phydm_mp_set_single_tone_jgr3 的调用。
// 名称：phydm_mp_set_single_tone
// 地址：0xef60a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_set_single_tone(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    phydm_mp_set_single_tone_jgr3();
  }
  return;
}
