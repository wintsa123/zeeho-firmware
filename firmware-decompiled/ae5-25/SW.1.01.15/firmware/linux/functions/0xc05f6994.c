// 功能：功能未能确认；可见对 scatterwalk_map_and_copy、scatterwalk_advance_ex 的调用。
// 名称：sp_blkcipher_crypt
// 地址：0xc05f6994
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_blkcipher_crypt(int *param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  uint uStack_98;
  int iStack_70;
  uint uStack_6c;
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int *piStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  int iStack_18;
  uint uStack_14;

  iStack_60 = *param_1;
  iStack_24 = iStack_60 + 0x40;
  uStack_28 = *(uint *)(iStack_60 + 0x5c);
  uStack_2c = uStack_28;
  if (uStack_28 < 0x20) {
    uStack_2c = 0x20;
  }
  uStack_30 = *(uint *)(iStack_60 + 0x48) | param_5;
  uStack_14 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  iStack_18 = 0;
  uStack_1c = 0;
  piStack_54 = &iStack_70;
  uStack_6c = *(uint *)(param_3 + 4);
  piStack_4c = &iStack_68;
  uStack_64 = *(uint *)(param_2 + 4);
  uStack_38 = uStack_28 - 1 & *(uint *)(iStack_60 + 100);
  uStack_98 = param_4;
  iStack_70 = param_3;
  iStack_68 = param_2;
  iStack_5c = iStack_60;
  iStack_58 = param_3;
  iStack_50 = param_2;
  iStack_20 = iStack_24;
  if (uStack_38 != 0) {
    iStack_40 = uStack_28 + *(int *)(iStack_60 + 0x88);
    uStack_34 = uStack_28 - uStack_38;
    if (param_4 <= uStack_28 - uStack_38) {
      uStack_34 = param_4;
    }
    scatterwalk_map_and_copy(iStack_40 + uStack_38,param_3,0,uStack_34,0);
    for (uStack_1c = uStack_38; uStack_1c < uStack_38 + uStack_34; uStack_1c = uStack_1c + 1) {
      *(byte *)(uStack_1c + *(int *)(iStack_20 + 0x48)) =
           *(byte *)(uStack_1c + iStack_40) ^ *(byte *)(uStack_1c + *(int *)(iStack_20 + 0x48));
    }
    scatterwalk_map_and_copy(*(int *)(iStack_20 + 0x48) + uStack_38,param_2,0,uStack_34,1);
    *(uint *)(iStack_20 + 0x24) = *(int *)(iStack_20 + 0x24) + uStack_34;
    uStack_98 = param_4 - uStack_34;
    if (uStack_98 == 0) {
      return iStack_18;
    }
    scatterwalk_advance_ex(&iStack_70,uStack_34);
    scatterwalk_advance_ex(&iStack_68,uStack_34);
  }
  mmiocpy(*(void **)(iStack_20 + 0x28),(void *)param_1[1],*(size_t *)(iStack_20 + 0x2c));
  if (((uStack_28 <= uStack_98) && ((uStack_2c - 1 & uStack_6c) == 0)) &&
     ((uStack_2c - 1 & uStack_64) == 0)) {
    iStack_18 = sp_blkcipher_crypt_zc(iStack_20,uStack_98,&iStack_68,&iStack_70,param_5);
    if (iStack_18 < 0) {
      printk(&DAT_c077d58c,"sp_blkcipher_crypt",0x123);
      return iStack_18;
    }
    uStack_14 = iStack_18 + uStack_14;
    iStack_18 = 0;
  }
  while( true ) {
    if (uStack_98 <= uStack_14) {
      *(uint *)(iStack_20 + 0x24) = *(int *)(iStack_20 + 0x24) + uStack_98;
      mmiocpy((void *)param_1[1],*(void **)(iStack_20 + 0x28),*(size_t *)(iStack_20 + 0x2c));
      return iStack_18;
    }
    uStack_34 = uStack_98 - uStack_14;
    if (*(uint *)(iStack_20 + 0x20) <= uStack_98 - uStack_14) {
      uStack_34 = *(uint *)(iStack_20 + 0x20);
    }
    scatterwalk_map_and_copy
              (*(undefined4 *)(iStack_20 + 0x40),iStack_70,uStack_6c - *(int *)(iStack_70 + 4),
               uStack_34,0);
    uStack_48 = uStack_28 - 1 & -uStack_34;
    iStack_44 = uStack_34 + *(int *)(iStack_20 + 0x40);
    uStack_3c = uStack_48;
    if (uStack_48 != 0) {
      __memzero(iStack_44,uStack_48);
    }
    iStack_18 = crypto_ctx_queue(iStack_24,*(undefined4 *)(iStack_20 + 0x44),
                                 *(undefined4 *)(iStack_20 + 0x4c),*(undefined4 *)(iStack_20 + 0x30)
                                 ,*(undefined4 *)(iStack_20 + 0x3c),uStack_3c + uStack_34,uStack_30,
                                 1);
    if (iStack_18 < 0) break;
    iStack_18 = crypto_ctx_wait(iStack_24);
    if (iStack_18 < 0) {
      printk(&DAT_c077d5a0,"sp_blkcipher_crypt",0x133);
      return iStack_18;
    }
    scatterwalk_map_and_copy
              (*(undefined4 *)(iStack_20 + 0x48),iStack_68,uStack_64 - *(int *)(iStack_68 + 4),
               uStack_34,1);
    scatterwalk_advance_ex(&iStack_70,uStack_34);
    scatterwalk_advance_ex(&iStack_68,uStack_34);
    uStack_14 = uStack_34 + uStack_14;
    if ((uStack_3c != 0) && (uStack_28 < uStack_3c + uStack_34)) {
      mmiocpy(*(void **)(iStack_20 + 0x48),
              (void *)(((uStack_34 + uStack_3c) - uStack_28) + *(int *)(iStack_20 + 0x48)),uStack_28
             );
    }
  }
  printk(&DAT_c077d554,"sp_blkcipher_crypt",0x130);
  return iStack_18;
}
