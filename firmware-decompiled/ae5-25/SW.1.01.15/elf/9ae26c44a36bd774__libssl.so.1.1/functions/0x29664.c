// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、EVP_MD_CTX_md、EVP_MD_size、CRYPTO_memcmp、FUN_000428d0，使用字符串 "ssl/record/ssl3_record.c"，并访问全局量 LAB_00029784，根据条件分支处理。
// 名称：FUN_00029664
// 地址：0x29664
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00029664(int param_1,undefined4 param_2)

{
  bool bVar1;
  EVP_MD *pEVar2;
  uint uVar3;
  EVP_CIPHER *pEVar4;
  ulong uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *local_ac;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];

  iVar12 = *(int *)(param_1 + 0x474);
  iVar7 = *(int *)(param_1 + 0xee0) + 0xd;
  *(int *)(param_1 + 0x8f8) = iVar7;
  if (0x4540 < *(uint *)(param_1 + 0x8e8)) {
    FUN_00042048(param_1,0x16,0x101,0x96,"ssl/record/ssl3_record.c",0x665);
    return 0;
  }
  iVar9 = param_1 + 0x8e0;
  *(int *)(param_1 + 0x8f4) = iVar7;
  *(uint *)(param_1 + 0x8ec) = *(uint *)(param_1 + 0x8e8);
  if ((**(int **)(param_1 + 0x7c) << 0x17 < 0) &&
     (*(EVP_MD_CTX **)(param_1 + 0x3dc) != (EVP_MD_CTX *)0x0)) {
    pEVar2 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3dc));
    uVar3 = EVP_MD_size(pEVar2);
    if (0x40 < uVar3) {
      FUN_00042048(param_1,0x50,0x101,0x44,"ssl/record/ssl3_record.c",0x672);
      return 0;
    }
    if (*(uint *)(param_1 + 0x8ec) < uVar3) {
      FUN_00042048(param_1,0x32,0x101,0xa0,"ssl/record/ssl3_record.c",0x677);
      return 0;
    }
    iVar7 = *(int *)(*(int *)(param_1 + 4) + 100);
    iVar10 = *(int *)(param_1 + 0x8e8) - uVar3;
    *(int *)(param_1 + 0x8e8) = iVar10;
    iVar11 = *(int *)(param_1 + 0x8f4);
    iVar7 = (**(code **)(iVar7 + 4))(param_1,iVar9,auStack_a8,0);
    if ((iVar7 == 0) ||
       (iVar7 = CRYPTO_memcmp(auStack_a8,(void *)(iVar11 + iVar10),uVar3), iVar7 != 0)) {
      FUN_00042048(param_1,0x14,0x101,0x119,"ssl/record/ssl3_record.c",0x67f);
      return 0;
    }
  }
  iVar7 = (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 100))(param_1,iVar9,1,0);
  if (iVar7 == 0) {
    iVar7 = FUN_000428d0(param_1);
    if (iVar7 != 0) {
      return 0;
    }
    goto LAB_00029784;
  }
  if ((((iVar12 != 0) && (-1 < **(int **)(param_1 + 0x7c) << 0x17)) &&
      (*(int *)(param_1 + 0x3c8) != 0)) &&
     (pEVar2 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3dc)), pEVar2 != (EVP_MD *)0x0)) {
    pEVar2 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3dc));
    uVar3 = EVP_MD_size(pEVar2);
    if ((int)uVar3 < 0) {
      uVar6 = 0x6aa;
      uVar8 = 6;
      goto LAB_0002996c;
    }
    if (0x40 < (int)uVar3) {
      uVar6 = 0x6b0;
LAB_0002996a:
      uVar8 = 0x44;
LAB_0002996c:
      FUN_00042048(param_1,0x50,0x101,uVar8,"ssl/record/ssl3_record.c",uVar6);
      return 0;
    }
    if (*(uint *)(param_1 + 0x8ec) < uVar3) {
LAB_00029944:
      FUN_00042048(param_1,0x32,0x101,0xa0,"ssl/record/ssl3_record.c",0x6bf);
      return 0;
    }
    pEVar4 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x3c8));
    uVar5 = EVP_CIPHER_flags(pEVar4);
    if (((uVar5 & 0xf0007) == 2) && (*(uint *)(param_1 + 0x8ec) < uVar3 + 1)) goto LAB_00029944;
    pEVar4 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x3c8));
    uVar5 = EVP_CIPHER_flags(pEVar4);
    if ((uVar5 & 0xf0007) == 2) {
      local_ac = auStack_68;
      iVar12 = FUN_00028a14(local_ac,iVar9,uVar3);
      if (iVar12 == 0) {
        uVar6 = 0x6cd;
        goto LAB_0002996a;
      }
      bVar1 = false;
      *(uint *)(param_1 + 0x8e8) = *(int *)(param_1 + 0x8e8) - uVar3;
    }
    else {
      iVar12 = *(int *)(param_1 + 0x8e8) - uVar3;
      *(int *)(param_1 + 0x8e8) = iVar12;
      local_ac = (undefined1 *)(*(int *)(param_1 + 0x8f4) + iVar12);
      if (local_ac == (undefined1 *)0x0) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    iVar12 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 100) + 4))(param_1,iVar9,auStack_a8,0);
    if (iVar12 == 0) {
      bVar1 = true;
    }
    if (((bVar1) || (iVar12 = CRYPTO_memcmp(auStack_a8,local_ac,uVar3), iVar12 != 0)) ||
       (uVar3 + 0x4400 < *(uint *)(param_1 + 0x8e8))) goto LAB_00029784;
  }
  if (iVar7 < 0) {
LAB_00029784:
    *(undefined4 *)(param_1 + 0x8e8) = 0;
    *(undefined4 *)(param_1 + 0xee4) = 0;
    return 0;
  }
  if (*(int *)(param_1 + 0x3e4) != 0) {
    if (0x4400 < *(uint *)(param_1 + 0x8e8)) {
      uVar6 = 0x6ee;
      uVar8 = 0x8c;
      goto LAB_0002989e;
    }
    iVar7 = FUN_000275bc(param_1,iVar9);
    if (iVar7 == 0) {
      FUN_00042048(param_1,0x1e,0x101,0x6b,"ssl/record/ssl3_record.c",0x6f3);
      return 0;
    }
  }
  if (*(uint *)(param_1 + 0x8e8) < 0x4001) {
    *(undefined4 *)(param_1 + 0x8f0) = 0;
    *(undefined4 *)(param_1 + 0xee4) = 0;
    FUN_00024338(param_1,param_2);
    return 1;
  }
  uVar6 = 0x6fa;
  uVar8 = 0x92;
LAB_0002989e:
  FUN_00042048(param_1,0x16,0x101,uVar8,"ssl/record/ssl3_record.c",uVar6);
  return 0;
}
