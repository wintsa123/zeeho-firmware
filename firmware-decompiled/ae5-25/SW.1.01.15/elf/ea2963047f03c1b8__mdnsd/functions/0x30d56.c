// 功能：功能未能确认；函数体调用了 FUN_0003cd9c。
// 名称：FUN_00030d56
// 地址：0x30d56
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00030d56(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;

  while( true ) {
    if (param_2 <= param_1) {
      return param_1;
    }
    if ((int)param_3 < 3) break;
    uVar2 = (uint)*(byte *)(param_1 + 1);
    if ((((int)(param_3 - 2) < (int)uVar2) || (uVar2 == 0)) || (0x20 < uVar2)) {
      if (DAT_0007ad18 == 0) {
        return 0;
      }
      pcVar1 = "SanityCheckBitMap: invalid window length %d";
      goto LAB_00030d68;
    }
    param_1 = param_1 + 2 + uVar2;
    param_3 = (param_3 - 2) - uVar2;
  }
  if (DAT_0007ad18 == 0) {
    return 0;
  }
  pcVar1 = "SanityCheckBitMap: invalid length %d";
  uVar2 = param_3;
LAB_00030d68:
  FUN_0003cd9c(3,pcVar1,uVar2,&DAT_0007ad18,param_4);
  return 0;
}
