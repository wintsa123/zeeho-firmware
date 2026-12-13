// 功能：功能未能确认；可见对 _rtw_read32 的调用。
// 名称：rtl8821c_read_bb_reg
// 地址：0xb04a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtl8821c_read_bb_reg(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = _rtw_read32();
  if ((param_3 & 1) == 0) {
    uVar2 = 1;
    do {
      if ((param_3 >> (uVar2 & 0xff) & 1) != 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x20);
  }
  else {
    uVar2 = 0;
  }
  return (uVar1 & param_3) >> (uVar2 & 0xff);
}
