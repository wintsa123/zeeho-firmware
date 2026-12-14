// 功能：实现 ECDH_KDF_X9_62：处理相关业务逻辑；调用 EVP_MD_size、EVP_MD_CTX_init、EVP_DigestInit_ex、EVP_DigestUpdate、EVP_DigestFinal，操作全局量 LAB_0020bfae、LAB_0020bfb0，根据条件分支处理，包含循环遍历。
// 名称：ECDH_KDF_X9_62
// 地址：0x20bf00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
ECDH_KDF_X9_62(uchar *param_1,uint param_2,void *param_3,uint param_4,void *param_5,uint param_6,
              EVP_MD *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  EVP_MD_CTX EStack_80;
  uchar auStack_68 [68];

  uVar1 = param_4;
  if (param_4 < 0x40000001) {
    uVar1 = param_2;
  }
  if (0x40000000 < param_6 || 0x40000000 < uVar1) {
    return 0;
  }
  uVar1 = EVP_MD_size(param_7);
  iVar3 = 1;
  EVP_MD_CTX_init(&EStack_80);
  do {
    EVP_DigestInit_ex(&EStack_80,param_7,(ENGINE *)0x0);
    local_81 = (undefined1)iVar3;
    local_82 = (undefined1)((uint)iVar3 >> 8);
    local_83 = (undefined1)((uint)iVar3 >> 0x10);
    local_84 = (undefined1)((uint)iVar3 >> 0x18);
    iVar2 = EVP_DigestUpdate(&EStack_80,param_3,param_4);
    if (iVar2 == 0) {
LAB_0020bfae:
      uVar4 = 0;
      goto LAB_0020bfb0;
    }
    iVar3 = iVar3 + 1;
    iVar2 = EVP_DigestUpdate(&EStack_80,&local_84,4);
    if ((iVar2 == 0) || (iVar2 = EVP_DigestUpdate(&EStack_80,param_5,param_6), iVar2 == 0))
    goto LAB_0020bfae;
    if (param_2 < uVar1) {
      iVar3 = EVP_DigestFinal(&EStack_80,auStack_68,(uint *)0x0);
      if (iVar3 == 0) goto LAB_0020bfae;
      memcpy(param_1,auStack_68,param_2);
      OPENSSL_cleanse(auStack_68,uVar1);
      goto LAB_0020bfde;
    }
    iVar2 = EVP_DigestFinal(&EStack_80,param_1,(uint *)0x0);
    if (iVar2 == 0) goto LAB_0020bfae;
    param_2 = param_2 - uVar1;
    param_1 = param_1 + uVar1;
    if (param_2 == 0) {
LAB_0020bfde:
      uVar4 = 1;
LAB_0020bfb0:
      EVP_MD_CTX_cleanup(&EStack_80);
      return uVar4;
    }
  } while( true );
}
