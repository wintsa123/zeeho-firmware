// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_001b1644
// 地址：0x1b1644
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1644(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int local_28;
  int local_24;

  if (param_3 == 0) {
    return 0x2b;
  }
  do {
    uVar4 = param_3;
    if (3 < param_3) {
      uVar4 = 4;
    }
    if (DAT_003711e4 == '\0') {
      FUN_001a1ea8(&local_28);
      FUN_001a9198(param_1,"WARNING: Using weak random seed\n");
      DAT_003711e4 = '\x01';
      DAT_003711e8 = (((DAT_003711e8 + local_24 + local_28) * 0x41c64e6d + 0x3039) * 0x41c64e6d +
                     0x3039) * 0x41c64e6d + 0x3039;
    }
    DAT_003711e8 = DAT_003711e8 * 0x41c64e6d + 0x3039;
    puVar1 = param_2 + uVar4;
    uVar2 = DAT_003711e8 >> 0x10 | DAT_003711e8 * 0x10000;
    puVar3 = param_2;
    do {
      param_2 = puVar3 + 1;
      *puVar3 = (char)uVar2;
      uVar2 = uVar2 >> 8;
      puVar3 = param_2;
    } while (param_2 != puVar1);
    param_3 = param_3 - uVar4;
  } while (param_3 != 0);
  return 0;
}
