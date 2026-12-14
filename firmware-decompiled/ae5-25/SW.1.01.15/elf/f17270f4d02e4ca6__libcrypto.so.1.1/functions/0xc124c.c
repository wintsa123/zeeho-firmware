// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EVP_shake256、EVP_DigestInit_ex、EVP_DigestUpdate、EVP_DigestFinalXOF，使用字符串 "SigEd448"，并访问全局量 LAB_000c12ca，根据条件分支处理。
// 名称：FUN_000c124c
// 地址：0xc124c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000c124c(uint *param_1,void *param_2,void *param_3,void *param_4,size_t param_5,char param_6,
            void *param_7,uint param_8)

{
  uint *puVar1;
  uint *puVar2;
  EVP_MD_CTX *ctx;
  EVP_MD_CTX *ctx_00;
  EVP_MD *pEVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined1 auStack_288 [56];
  undefined1 auStack_250 [56];
  undefined1 local_218;
  undefined1 local_217;
  uint local_1e0 [9];
  undefined4 local_1bc;
  uint uStack_1b8;
  undefined4 local_1b4;
  uint uStack_1b0;
  undefined1 uStack_1ac;
  uint uStack_1ab;
  byte local_1a4;
  undefined1 local_1a3;
  byte local_16d;
  undefined1 local_16c;
  undefined1 auStack_16b [59];
  undefined1 auStack_130 [268];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_1e0[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1e0[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1e0[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1e0[0] = 0;
  local_1e0[1] = 0;
  local_1b4 = 0;
  local_1e0[5] = 0;
  local_1e0[7] = 0;
  local_1bc = 0;
  uStack_1b0 = local_1e0[2] & 0xff;
  uStack_1ac = 0;
  if (ctx == (EVP_MD_CTX *)0x0) {
    return 0;
  }
  local_1e0[6] = local_1e0[2];
  local_1e0[8] = local_1e0[2];
  uStack_1b8 = local_1e0[2];
  uStack_1ab = local_1e0[2];
  ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx_00 != (EVP_MD_CTX *)0x0) {
    pEVar3 = (EVP_MD *)EVP_shake256();
    iVar4 = EVP_DigestInit_ex(ctx_00,pEVar3,(ENGINE *)0x0);
    if ((iVar4 != 0) && (iVar4 = EVP_DigestUpdate(ctx_00,param_2,0x39), iVar4 != 0)) {
      iVar4 = EVP_DigestFinalXOF(ctx_00,&local_1a4,0x72);
      if (iVar4 != 0) {
        EVP_MD_CTX_free(ctx_00);
        local_1a4 = local_1a4 & 0xfc;
        local_16c = 0;
        local_16d = local_16d | 0x80;
        FUN_000c3a00(auStack_288,&local_1a4,0x39);
        if (param_8 < 0x100) {
          local_218 = param_6 != '\0';
          local_217 = (char)param_8;
          pEVar3 = (EVP_MD *)EVP_shake256();
          iVar4 = EVP_DigestInit_ex(ctx,pEVar3,(ENGINE *)0x0);
          if ((((iVar4 != 0) && (iVar4 = EVP_DigestUpdate(ctx,"SigEd448",8), iVar4 != 0)) &&
              (iVar4 = EVP_DigestUpdate(ctx,&local_218,2), iVar4 != 0)) &&
             (((iVar4 = EVP_DigestUpdate(ctx,param_7,param_8), iVar4 != 0 &&
               (iVar4 = EVP_DigestUpdate(ctx,auStack_16b,0x39), iVar4 != 0)) &&
              (iVar4 = EVP_DigestUpdate(ctx,param_4,param_5), iVar4 != 0)))) {
            OPENSSL_cleanse(&local_1a4,0x72);
            iVar4 = EVP_DigestFinalXOF(ctx,&local_1a4,0x72);
            uVar9 = 0;
            if (iVar4 == 0) goto LAB_000c12ca;
            FUN_000c3a00(auStack_250,&local_1a4,0x72);
            OPENSSL_cleanse(&local_1a4,0x72);
            FUN_000c3da8(&local_1a4,auStack_250);
            FUN_000c3da8(&local_1a4,&local_1a4);
            FUN_000be61c(auStack_130,DAT_001db9c4,&local_1a4);
            FUN_000c00cc(local_1e0,auStack_130);
            FUN_000c00c4(auStack_130);
            FUN_000c39f8(&local_1a4);
            local_1a4 = param_6 != '\0';
            local_1a3 = (char)param_8;
            pEVar3 = (EVP_MD *)EVP_shake256();
            iVar4 = EVP_DigestInit_ex(ctx,pEVar3,(ENGINE *)0x0);
            if (((iVar4 != 0) && (iVar4 = EVP_DigestUpdate(ctx,"SigEd448",8), iVar4 != 0)) &&
               ((iVar4 = EVP_DigestUpdate(ctx,&local_1a4,2), iVar4 != 0 &&
                ((((iVar4 = EVP_DigestUpdate(ctx,param_7,param_8), iVar4 != 0 &&
                   (iVar4 = EVP_DigestUpdate(ctx,local_1e0,0x39), iVar4 != 0)) &&
                  (iVar4 = EVP_DigestUpdate(ctx,param_3,0x39), iVar4 != 0)) &&
                 ((iVar4 = EVP_DigestUpdate(ctx,param_4,param_5), iVar4 != 0 &&
                  (iVar4 = EVP_DigestFinalXOF(ctx,&local_1a4,0x72), iVar4 != 0)))))))) {
              FUN_000c3a00(&local_218,&local_1a4,0x72);
              OPENSSL_cleanse(&local_1a4,0x72);
              FUN_000c2eb0(&local_218,&local_218,auStack_288);
              FUN_000c3278(&local_218,&local_218,auStack_250);
              OPENSSL_cleanse(param_1,0x72);
              puVar1 = param_1;
              puVar2 = local_1e0;
              do {
                puVar10 = puVar2;
                puVar8 = puVar1;
                uVar5 = puVar10[1];
                uVar6 = puVar10[2];
                uVar7 = puVar10[3];
                *puVar8 = *puVar10;
                puVar8[1] = uVar5;
                puVar8[2] = uVar6;
                puVar8[3] = uVar7;
                puVar1 = puVar8 + 4;
                puVar2 = puVar10 + 4;
              } while (puVar10 + 4 != &uStack_1b0);
              uVar9 = 0xffffffff;
              uVar6 = puVar10[5];
              uVar5 = puVar10[6];
              puVar8[4] = puVar10[4];
              puVar8[5] = uVar6;
              *(char *)(puVar8 + 6) = (char)uVar5;
              FUN_000c3b2c((int)param_1 + 0x39,&local_218);
              FUN_000c39f8(auStack_288);
              FUN_000c39f8(auStack_250);
              FUN_000c39f8(&local_218);
              goto LAB_000c12ca;
            }
            goto LAB_000c12c6;
          }
        }
        OPENSSL_cleanse(&local_1a4,0x72);
        goto LAB_000c12c6;
      }
    }
    EVP_MD_CTX_free(ctx_00);
  }
LAB_000c12c6:
  uVar9 = 0;
LAB_000c12ca:
  EVP_MD_CTX_free(ctx);
  return uVar9;
}
