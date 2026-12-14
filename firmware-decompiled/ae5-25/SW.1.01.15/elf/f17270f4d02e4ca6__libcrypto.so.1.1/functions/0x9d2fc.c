// 功能：实现 CMS_RecipientInfo_kari_decrypt：处理相关业务逻辑；调用 FUN_0009bafc、FUN_0009cfec、CRYPTO_clear_free、CRYPTO_free，使用字符串 "crypto/cms/cms_kari.c"，根据条件分支处理，读写参数对象字段。
// 名称：CMS_RecipientInfo_kari_decrypt
// 地址：0x9d2fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CMS_RecipientInfo_kari_decrypt(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *local_28;
  undefined4 auStack_24 [2];

  uVar4 = **(undefined4 **)(param_3 + 4);
  uVar3 = (*(undefined4 **)(param_3 + 4))[2];
  local_28 = (void *)0x0;
  iVar2 = FUN_0009bafc(param_2,1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0009cfec(&local_28,auStack_24,uVar3,uVar4,*(int *)(param_2 + 4) + 0x14,
                         *(int *)(param_2 + 4) + 0x18,0);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = 1;
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xc);
      CRYPTO_clear_free(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                        "crypto/cms/cms_kari.c",0xf6);
      pvVar1 = local_28;
      local_28 = (void *)0x0;
      *(void **)(iVar2 + 0x10) = pvVar1;
      *(undefined4 *)(iVar2 + 0x14) = auStack_24[0];
    }
  }
  CRYPTO_free(local_28);
  return uVar3;
}
