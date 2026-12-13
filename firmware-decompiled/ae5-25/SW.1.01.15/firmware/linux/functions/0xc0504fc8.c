// 功能：功能未能确认；可见对 strcmp、crypto_mod_get 的调用。
// 名称：__crypto_alg_lookup
// 地址：0xc0504fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __crypto_alg_lookup(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;

  if ((undefined4 **)DAT_c081ad80 == &DAT_c081ad80) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar6 = -2;
    puVar5 = (undefined4 *)0x0;
    puVar4 = DAT_c081ad80;
    do {
      uVar3 = puVar4[4];
      if ((((((param_2 ^ uVar3) & param_3) == 0 && (uVar3 & 0x60) == 0) &&
           (((-1 < (int)(uVar3 << 0x1b) || (*(char *)(puVar4 + 0x1a) != '\0')) ||
            (puVar4[0x44] == param_3)))) &&
          ((iVar1 = strcmp((char *)(puVar4 + 0x1a),param_1), iVar1 == 0 ||
           ((iVar2 = strcmp((char *)(puVar4 + 10),param_1), iVar2 == 0 && (iVar6 < (int)puVar4[8])))
           ))) && (iVar2 = crypto_mod_get(puVar4), iVar2 != 0)) {
        iVar6 = puVar4[8];
        if (puVar5 != (undefined4 *)0x0) {
          crypto_mod_put(puVar5);
        }
        puVar5 = puVar4;
        if (iVar1 == 0) {
          return puVar4;
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c081ad80);
  }
  return puVar5;
}
