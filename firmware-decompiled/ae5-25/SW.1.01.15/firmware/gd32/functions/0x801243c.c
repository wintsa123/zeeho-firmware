// 功能：功能未能确认；可见将 0x5fa0500 写入 _DAT_e000ed0c 的操作。
// 名称：FUN_0801243c
// 地址：0x801243c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801243c(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  if ((_DAT_e000ed0c & 0x700) == 0x700) {
    iVar2 = 4;
    iVar1 = 0;
  }
  else if ((_DAT_e000ed0c & 0x700) == 0x600) {
    iVar2 = 3;
    iVar1 = 1;
  }
  else if ((_DAT_e000ed0c & 0x700) == 0x500) {
    iVar2 = 2;
    iVar1 = 2;
  }
  else if ((_DAT_e000ed0c & 0x700) == 0x400) {
    iVar2 = 1;
    iVar1 = 3;
  }
  else if ((_DAT_e000ed0c & 0x700) == 0x300) {
    iVar2 = 0;
    iVar1 = 4;
  }
  else {
    _DAT_e000ed0c = 0x5fa0500;
    iVar2 = 2;
    iVar1 = 2;
  }
  (&DAT_e000e400)[param_1] =
       (char)((0xfU >> (4U - iVar2 & 0xff) & param_3 | param_2 << (4U - iVar1 & 0xff)) << 4);
  *(int *)(&DAT_e000e100 + (param_1 >> 5) * 4) = 1 << (param_1 & 0x1f);
  return;
}
