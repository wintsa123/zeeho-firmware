// 功能：功能未能确认。
// 名称：rtw_file_efuse_IsMasked
// 地址：0x61724
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_file_efuse_IsMasked(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  if (*(char *)(param_1 + 0x2fa8) != '\0') {
    return false;
  }
  uVar1 = (param_2 & 0xf) >> 1;
  if (uVar1 < 4) {
    iVar2 = 0x10;
  }
  else {
    uVar1 = uVar1 - 4;
    iVar2 = 1;
  }
  return ((uint)*(byte *)(param_3 + (param_2 >> 4)) & iVar2 << (uVar1 & 0xff)) == 0;
}
