// 功能：读取 macreg。
// 名称：read_macreg
// 地址：0x118586
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void read_macreg(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 2) {
    _rtw_read16();
  }
  else if (param_3 == 4) {
    _rtw_read32();
  }
  else if (param_3 == 1) {
    _rtw_read8(param_1);
  }
  return;
}
