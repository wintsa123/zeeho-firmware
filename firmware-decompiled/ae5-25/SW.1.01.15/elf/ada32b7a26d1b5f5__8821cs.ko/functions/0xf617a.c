// 功能：功能未能确认；可见对 phydm_get_tssi_trim_de_8723f、phydm_get_tssi_trim_de_8814b 的调用。
// 名称：phydm_get_tssi_trim_de
// 地址：0xf617a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tssi_trim_de(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x40000) == 0) {
    if ((uVar1 & 0x100000) == 0) {
      if ((uVar1 & 0x200000) == 0) {
        if ((uVar1 & 0x4000) == 0) {
          if ((uVar1 & 0x1000000) != 0) {
            phydm_get_tssi_trim_de_8723f(param_1);
          }
        }
        else {
          phydm_get_tssi_trim_de_8814b();
        }
      }
      else {
        phydm_get_tssi_trim_de_8197g();
      }
    }
    else {
      phydm_get_tssi_trim_de_8812f();
    }
  }
  else {
    phydm_get_tssi_trim_de_8822c();
  }
  return;
}
