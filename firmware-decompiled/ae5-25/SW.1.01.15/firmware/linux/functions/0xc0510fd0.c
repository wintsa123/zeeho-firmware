// 功能：功能未能确认；可见对 mmioset、drbg_kcapi_hmacsetkey 的调用。
// 名称：drbg_hmac_update
// 地址：0xc0510fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

int drbg_hmac_update(int param_1,int *param_2,int param_3)

{
  int ****ppppiVar1;
  int iVar2;
  undefined4 ***pppuVar3;
  uint __n;
  undefined4 ****ppppuVar4;
  int iVar5;
  bool bVar6;
  undefined1 uStack_61;
  undefined4 ****ppppuStack_60;
  undefined4 ****ppppuStack_5c;
  int ****ppppiStack_58;
  int ****ppppiStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 ****ppppuStack_48;
  undefined4 ****ppppuStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 ****ppppuStack_38;
  undefined4 ****ppppuStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int ****ppppiStack_28;
  int ****ppppiStack_24;

  ppppuStack_5c = &ppppuStack_60;
  ppppuStack_60 = &ppppuStack_60;
  ppppiStack_58 = (int ****)&ppppiStack_58;
  ppppiStack_54 = (int ****)&ppppiStack_58;
  if (param_3 == 0) {
    if (((param_1 != 0) && (*(int *)(param_1 + 0x74) != 0)) &&
       (__n = (uint)*(byte *)(*(int *)(param_1 + 0x74) + 4), __n != 0)) {
      mmioset(*(void **)(param_1 + 0xc),1,__n);
    }
    drbg_kcapi_hmacsetkey(param_1,*(undefined4 *)(param_1 + 0x14));
  }
  uStack_50 = *(undefined4 *)(param_1 + 0xc);
  uStack_4c = 0;
  if (param_1 != 0) {
    uStack_4c = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      uStack_4c = (uint)*(byte *)(*(int *)(param_1 + 0x74) + 4);
    }
  }
  ppppuVar4 = &ppppuStack_48;
  ppppuStack_48 = &ppppuStack_60;
  ppppuStack_44 = ppppuStack_5c;
  *ppppuStack_5c = &ppppuStack_48;
  ppppuStack_5c = ppppuVar4;
  ppppuStack_34 = ppppuStack_5c;
  uStack_3c = 1;
  ppppuVar4 = &ppppuStack_38;
  ppppuStack_38 = &ppppuStack_60;
  *ppppuStack_5c = &ppppuStack_38;
  ppppuStack_5c = ppppuVar4;
  if ((param_2 != (int *)0x0) && (param_2 != (int *)*param_2)) {
    pppuVar3 = (undefined4 ***)*param_2;
    ppppuVar4 = (undefined4 ****)param_2[1];
    pppuVar3[1] = ppppuStack_5c;
    *ppppuStack_5c = pppuVar3;
    *ppppuVar4 = &ppppuStack_60;
    ppppuStack_5c = ppppuVar4;
  }
  uStack_30 = *(undefined4 *)(param_1 + 0xc);
  uStack_2c = 0;
  if (param_1 != 0) {
    uStack_2c = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      uStack_2c = (uint)*(byte *)(*(int *)(param_1 + 0x74) + 4);
    }
  }
  iVar5 = 2;
  ppppiStack_24 = ppppiStack_54;
  ppppiVar1 = (int ****)&ppppiStack_28;
  ppppiStack_28 = (int ****)&ppppiStack_58;
  *ppppiStack_54 = (int ***)&ppppiStack_28;
  ppppiStack_54 = ppppiVar1;
  uStack_61 = 0;
  while( true ) {
    puStack_40 = &uStack_61;
    iVar2 = drbg_kcapi_hash(param_1,*(undefined4 *)(param_1 + 0x14),&ppppuStack_60);
    if (iVar2 != 0) {
      return iVar2;
    }
    drbg_kcapi_hmacsetkey(param_1,*(undefined4 *)(param_1 + 0x14));
    iVar2 = drbg_kcapi_hash(param_1,*(undefined4 *)(param_1 + 0xc),&ppppiStack_58);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (param_2 == (int *)0x0) {
      return 0;
    }
    bVar6 = iVar5 == 1;
    iVar5 = 1;
    if (bVar6) break;
    uStack_61 = 1;
  }
  return 0;
}
