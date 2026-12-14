// 功能：实现 sethwreg：处理相关业务逻辑；调用 _rtw_read8、_rtw_write8、rtl8733b_sethwreg，根据条件分支处理，返回处理结果。
// 名称：sethwreg
// 地址：0xb3ec8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 sethwreg(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;

  if (param_2 == 0x48) {
    bVar1 = _rtw_read8(param_1,0x8f);
    _rtw_write8(param_1,0x8f,bVar1 | 0x10);
    uVar2 = 1;
  }
  else if (param_2 == 100) {
    uVar2 = 1;
  }
  else if (param_2 == 0x23) {
    bVar1 = *param_3;
    bVar3 = (bVar1 & 0xf) == 1;
    if ((bVar1 & 0x40) != 0) {
      bVar3 = bVar3 | 0x40;
    }
    if ((bVar1 & 0x80) != 0) {
      bVar3 = bVar3 | 0x80;
    }
    _rtw_write8(param_1,0x10250080,bVar3);
    uVar2 = 1;
  }
  else {
    uVar2 = rtl8733b_sethwreg(param_1);
  }
  return uVar2;
}
