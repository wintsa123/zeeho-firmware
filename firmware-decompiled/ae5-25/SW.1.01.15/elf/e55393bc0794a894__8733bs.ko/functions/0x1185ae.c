// 功能：写入 macreg。
// 名称：write_macreg
// 地址：0x1185ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void write_macreg(undefined4 param_1,undefined4 param_2,ushort param_3,int param_4)

{
  if (param_4 == 2) {
    _rtw_write16(param_1,param_2,param_3,2,2);
  }
  else if (param_4 == 4) {
    _rtw_write32();
  }
  else if (param_4 == 1) {
    _rtw_write8(param_1,param_2,param_3 & 0xff);
  }
  return;
}
