// 功能：功能未能确认；可见对 __ctype_b_loc、tolower 的调用。
// 名称：FUN_000a61f6
// 地址：0xa61f6
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000a61f6(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *local_14;
  int local_10;
  byte *local_c;

  if (param_2 == 0) {
    local_c = (byte *)0x0;
  }
  else {
    local_c = (byte *)FUN_0003d636(param_2);
    if (local_c == (byte *)0x0) {
      return false;
    }
    for (local_14 = local_c; *local_14 != 0; local_14 = local_14 + 1) {
      bVar1 = *local_14;
      ppuVar2 = __ctype_b_loc();
      if (((*ppuVar2)[bVar1] & 0x100) != 0) {
        iVar3 = tolower((uint)bVar1);
        *local_14 = (byte)iVar3;
      }
    }
  }
  if (param_3 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_0003d636(param_3);
    if (local_10 == 0) {
      return false;
    }
  }
  puVar4 = (undefined4 *)FUN_00029df8(8,"asn_mime.c",0x352);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = local_c;
    puVar4[1] = local_10;
    FUN_0003ffa8(*(undefined4 *)(param_1 + 8),puVar4);
  }
  return puVar4 != (undefined4 *)0x0;
}
