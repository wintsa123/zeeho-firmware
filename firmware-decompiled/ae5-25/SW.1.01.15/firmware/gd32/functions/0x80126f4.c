// 功能：读取时钟源与分频配置，查分频表计算选定的总线时钟频率。
// 名称：FUN_080126f4
// 地址：0x80126f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_080126f4(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  sbyte local_28 [32];

  local_28[0x1c] = 6;
  local_28[0x1d] = 7;
  local_28[0x1e] = 8;
  local_28[0x1f] = 9;
  local_28[0x18] = 1;
  local_28[0x19] = 2;
  local_28[0x1a] = 3;
  local_28[0x1b] = 4;
  local_28[0x14] = 0;
  local_28[0x15] = 0;
  local_28[0x16] = 0;
  local_28[0x17] = 0;
  local_28[0x10] = 0;
  local_28[0x11] = 0;
  local_28[0x12] = 0;
  local_28[0x13] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0xc] = 1;
  local_28[0xd] = 2;
  local_28[0xe] = 3;
  local_28[0xf] = 4;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 1;
  local_28[5] = 2;
  local_28[6] = 3;
  local_28[7] = 4;
  if ((_DAT_40021004 & 0xf) >> 2 != 2) {
    uVar1 = 8000000;
    goto LAB_08012728;
  }
  if ((_DAT_40021004 & 0x10000) == 0) {
    uVar1 = 4000000;
  }
  else {
    uVar1 = 48000000;
    if ((_DAT_4002102c & 0x40000000) == 0) {
      uVar1 = 8000000;
    }
    if ((_DAT_40021004 & 0x20000) != 0) {
      uVar1 = uVar1 >> 1;
    }
  }
  uVar3 = (_DAT_40021004 & 0x3fffff) >> 0x12;
  if ((_DAT_40021004 & 0x8000000) == 0) {
    if ((_DAT_40021004 & 0x40000000) != 0) goto LAB_080127ae;
    if (0xe < uVar3) goto LAB_080127b2;
    iVar2 = uVar3 + 2;
  }
  else {
    uVar3 = uVar3 | 0x10;
    if ((_DAT_40021004 & 0x40000000) != 0) {
LAB_080127ae:
      uVar3 = uVar3 | 0x20;
LAB_080127b2:
      if (0x2f < uVar3 - 0xf) {
        iVar2 = 0x3f;
        goto LAB_080127ce;
      }
    }
    iVar2 = uVar3 + 1;
  }
LAB_080127ce:
  uVar1 = uVar1 * iVar2;
LAB_08012728:
  uVar3 = uVar1 >> local_28[((_DAT_40021004 & 0xff) >> 4) + 0x10];
  switch(param_1) {
  case 0:
    break;
  case 1:
    uVar1 = uVar3;
    break;
  case 2:
    uVar1 = uVar3 >> local_28[((_DAT_40021004 & 0x7ff) >> 8) + 8];
    break;
  case 3:
    uVar1 = uVar3 >> local_28[(_DAT_40021004 & 0x3fff) >> 0xb];
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}
