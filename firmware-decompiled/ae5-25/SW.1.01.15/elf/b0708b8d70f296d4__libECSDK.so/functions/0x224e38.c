// 功能：功能未能确认；可见对 BUF_strdup、__ctype_b_loc 的调用。
// 名称：FUN_00224e38
// 地址：0x224e38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00224e38(char *param_1,char *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  byte *pbVar5;
  undefined4 *puVar6;
  _STACK *p_Var7;
  ushort *puVar8;
  uint uVar9;
  byte *pbVar10;

  pbVar2 = (byte *)0x0;
  if (param_1 != (char *)0x0) {
    pbVar2 = (byte *)BUF_strdup(param_1);
    if (pbVar2 == (byte *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar9 = (uint)*pbVar2;
    if (uVar9 != 0) {
      ppuVar3 = __ctype_b_loc();
      puVar8 = *ppuVar3;
      pbVar5 = pbVar2;
      do {
        uVar1 = puVar8[uVar9];
        while ((int)((uint)uVar1 << 0x17) < 0) {
          pp_Var4 = __ctype_tolower_loc();
          *pbVar5 = (byte)(*pp_Var4)[uVar9];
          pbVar5 = pbVar5 + 1;
          uVar9 = (uint)*pbVar5;
          if (uVar9 == 0) goto LAB_00224e88;
          puVar8 = *ppuVar3;
          uVar1 = puVar8[uVar9];
        }
        pbVar5 = pbVar5 + 1;
        uVar9 = (uint)*pbVar5;
      } while (uVar9 != 0);
    }
  }
LAB_00224e88:
  pbVar5 = (byte *)0x0;
  if (param_2 != (char *)0x0) {
    pbVar5 = (byte *)BUF_strdup(param_2);
    if (pbVar5 == (byte *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar9 = (uint)*pbVar5;
    if (uVar9 != 0) {
      ppuVar3 = __ctype_b_loc();
      puVar8 = *ppuVar3;
      pbVar10 = pbVar5;
      do {
        uVar1 = puVar8[uVar9];
        while ((int)((uint)uVar1 << 0x17) < 0) {
          pp_Var4 = __ctype_tolower_loc();
          *pbVar10 = (byte)(*pp_Var4)[uVar9];
          pbVar10 = pbVar10 + 1;
          uVar9 = (uint)*pbVar10;
          if (uVar9 == 0) goto LAB_00224ed0;
          puVar8 = *ppuVar3;
          uVar1 = puVar8[uVar9];
        }
        pbVar10 = pbVar10 + 1;
        uVar9 = (uint)*pbVar10;
      } while (uVar9 != 0);
    }
  }
LAB_00224ed0:
  puVar6 = CRYPTO_malloc(0xc,"asn_mime.c",0x340);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = pbVar2;
    puVar6[1] = pbVar5;
    p_Var7 = sk_new((cmp *)&DAT_00224cf1);
    puVar6[2] = p_Var7;
    if (p_Var7 != (_STACK *)0x0) {
      return puVar6;
    }
  }
  return (undefined4 *)0x0;
}
