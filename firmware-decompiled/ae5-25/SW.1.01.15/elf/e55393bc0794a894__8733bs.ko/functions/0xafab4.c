// 功能：设置 beacon_related_registers。
// 名称：set_beacon_related_registers
// 地址：0xafab4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void set_beacon_related_registers(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  _rtw_write8(param_1,0x5a0,2);
  rtw_hal_set_hwreg(param_1,0x10,param_1 + 0xac2);
  uVar2 = 0x1010;
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a5) != '\0') {
    uVar2 = 0x1018;
  }
  _rtw_write16(param_1,0x550,uVar2);
  _rtw_write8(param_1,0x540,4);
  _rtw_write8(param_1,0x541,100);
  uVar1 = _rtw_read8(param_1,0x542);
  _rtw_write8(param_1,0x542,uVar1 & 0xf0);
  _rtw_write8(param_1,0x558,5);
  _rtw_write8(param_1,0x559,2);
  _rtw_write16(param_1,0x510,0x4413);
  _rtw_write8(param_1,0x51b,9);
  _rtw_write8(param_1,0x553,1);
  _rtw_write8(param_1,0x553,1);
  _rtw_write8(param_1,0x55e,0x50);
  _rtw_write8(param_1,0x55f,0x50);
  _rtw_write8(param_1,0x550,0x18);
  _rtw_write8(param_1,0x525,0x6f);
  ResumeTxBeacon(param_1);
  return;
}
