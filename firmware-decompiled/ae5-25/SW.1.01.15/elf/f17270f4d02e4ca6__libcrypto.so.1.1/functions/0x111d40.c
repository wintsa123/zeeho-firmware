// 功能：实现 HMAC_Init_ex：初始化、分配或创建对象并建立所需关联；调用 EVP_MD_CTX_copy_ex、EVP_MD_block_size、EVP_DigestInit_ex、EVP_DigestUpdate、EVP_DigestFinal_ex，操作全局量 LAB_00111d6a、LAB_00111e84，根据条件分支处理，返回处理结果。
// 名称：HMAC_Init_ex
// 地址：0x111d40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int HMAC_Init_ex(HMAC_CTX *ctx,void *key,int len,EVP_MD *md,ENGINE *impl)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  size_t sVar5;
  EVP_MD_CTX *pEVar6;
  EVP_PKEY_CTX **ppEVar7;
  EVP_PKEY_CTX **ppEVar8;
  ulong *puVar9;
  uint local_b8;
  uint uStack_b4;
  uint local_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  uint local_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  if (md == (EVP_MD *)0x0) {
    md = ctx->md;
    if (md == (EVP_MD *)0x0) {
      return 0;
    }
    if (key == (void *)0x0) {
      iVar4 = EVP_MD_CTX_copy_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,
                                 (EVP_MD_CTX *)(ctx->md_ctx).engine);
      return (uint)(iVar4 != 0);
    }
LAB_00111d6a:
    iVar4 = EVP_MD_block_size(md);
    if (0x90 < iVar4) {
      return 0;
    }
    if (iVar4 < len) {
      iVar4 = EVP_DigestInit_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,md,impl);
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = EVP_DigestUpdate((EVP_MD_CTX *)(ctx->md_ctx).digest,key,len);
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = EVP_DigestFinal_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,(uchar *)&(ctx->md_ctx).pctx,
                                 (uint *)&(ctx->md_ctx).md_data);
      if (iVar4 == 0) {
        return 0;
      }
      len = (int)(ctx->md_ctx).md_data;
    }
    else {
      if (0x90 < (uint)len) {
        return 0;
      }
      memcpy(&(ctx->md_ctx).pctx,key,len);
      (ctx->md_ctx).md_data = (void *)len;
    }
    if ((void *)len != (void *)0x90) {
      memset((void *)(len + (int)(ctx->key + -0x3c)),0,0x90 - len);
    }
  }
  else {
    if (ctx->md != md) {
      uVar3 = (uint)len >> 0x1f;
      if (key == (void *)0x0) {
        uVar3 = 1;
      }
      if (uVar3 != 0) {
        return 0;
      }
      ctx->md = md;
      goto LAB_00111d6a;
    }
    if (key != (void *)0x0) goto LAB_00111d6a;
  }
  ppEVar8 = &(ctx->md_ctx).pctx;
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x3636363636363636;
  auVar1 = auVar1 << 0x40 | auVar1;
  local_b8 = *(uint *)auVar1;
  uStack_b4 = *(uint *)(auVar1 + (undefined1  [16])0x4);
  local_b0 = *(uint *)(auVar1 + (undefined1  [16])0x8);
  uStack_ac = *(uint *)(auVar1 + (undefined1  [16])0xc);
  puVar9 = &(ctx->i_ctx).flags;
  ppEVar7 = &(ctx->o_ctx).pctx;
  local_a8 = *puVar9 ^ local_b8;
  uStack_a4 = (uint)(ctx->i_ctx).md_data ^ uStack_b4;
  local_a0 = (uint)(ctx->i_ctx).pctx ^ local_b0;
  uStack_9c = (uint)(ctx->i_ctx).update ^ uStack_ac;
  local_88 = (uint)*ppEVar7 ^ local_b8;
  uStack_84 = (uint)(ctx->o_ctx).update ^ uStack_b4;
  local_80 = ctx->key_length ^ local_b0;
  uStack_7c = *(uint *)ctx->key ^ uStack_ac;
  local_98 = (uint)(ctx->o_ctx).digest ^ local_b8;
  uStack_94 = (uint)(ctx->o_ctx).engine ^ uStack_b4;
  local_90 = (ctx->o_ctx).flags ^ local_b0;
  uStack_8c = (uint)(ctx->o_ctx).md_data ^ uStack_ac;
  local_78 = *(uint *)(ctx->key + 4) ^ local_b8;
  uStack_74 = *(uint *)(ctx->key + 8) ^ uStack_b4;
  local_70 = *(uint *)(ctx->key + 0xc) ^ local_b0;
  uStack_6c = *(uint *)(ctx->key + 0x10) ^ uStack_ac;
  local_58 = *(uint *)(ctx->key + 0x24) ^ local_b8;
  uStack_54 = *(uint *)(ctx->key + 0x28) ^ uStack_b4;
  local_50 = *(uint *)(ctx->key + 0x2c) ^ local_b0;
  uStack_4c = *(uint *)(ctx->key + 0x30) ^ uStack_ac;
  local_68 = *(uint *)(ctx->key + 0x14) ^ local_b8;
  uStack_64 = *(uint *)(ctx->key + 0x18) ^ uStack_b4;
  local_60 = *(uint *)(ctx->key + 0x1c) ^ local_b0;
  uStack_5c = *(uint *)(ctx->key + 0x20) ^ uStack_ac;
  local_48 = *(uint *)(ctx->key + 0x34) ^ local_b8;
  uStack_44 = *(uint *)(ctx->key + 0x38) ^ uStack_b4;
  local_40 = *(uint *)(ctx->key + 0x3c) ^ local_b0;
  uStack_3c = *(uint *)(ctx->key + 0x40) ^ uStack_ac;
  local_38 = *(uint *)(ctx->key + 0x44) ^ local_b8;
  uStack_34 = *(uint *)(ctx->key + 0x48) ^ uStack_b4;
  local_30 = *(uint *)(ctx->key + 0x4c) ^ local_b0;
  uStack_2c = *(uint *)(ctx->key + 0x50) ^ uStack_ac;
  local_b8 = (uint)*ppEVar8 ^ local_b8;
  uStack_b4 = (uint)(ctx->md_ctx).update ^ uStack_b4;
  local_b0 = (uint)(ctx->i_ctx).digest ^ local_b0;
  uStack_ac = (uint)(ctx->i_ctx).engine ^ uStack_ac;
  iVar4 = EVP_DigestInit_ex((EVP_MD_CTX *)(ctx->md_ctx).engine,md,impl);
  if (iVar4 != 0) {
    pEVar6 = (EVP_MD_CTX *)(ctx->md_ctx).engine;
    sVar5 = EVP_MD_block_size(md);
    iVar4 = EVP_DigestUpdate(pEVar6,&local_b8,sVar5);
    if (iVar4 != 0) {
      auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar2._0_8_ = 0x5c5c5c5c5c5c5c5c;
      auVar2 = auVar2 << 0x40 | auVar2;
      local_38 = *(uint *)auVar2;
      uStack_34 = *(uint *)(auVar2 + (undefined1  [16])0x4);
      local_30 = *(uint *)(auVar2 + (undefined1  [16])0x8);
      uStack_2c = *(uint *)(auVar2 + (undefined1  [16])0xc);
      local_98 = (uint)(ctx->o_ctx).digest ^ local_38;
      uStack_94 = (uint)(ctx->o_ctx).engine ^ uStack_34;
      local_90 = (ctx->o_ctx).flags ^ local_30;
      uStack_8c = (uint)(ctx->o_ctx).md_data ^ uStack_2c;
      local_88 = (uint)*ppEVar7 ^ local_38;
      uStack_84 = (uint)(ctx->o_ctx).update ^ uStack_34;
      local_80 = ctx->key_length ^ local_30;
      uStack_7c = *(uint *)ctx->key ^ uStack_2c;
      local_b8 = (uint)*ppEVar8 ^ local_38;
      uStack_b4 = (uint)(ctx->md_ctx).update ^ uStack_34;
      local_b0 = (uint)(ctx->i_ctx).digest ^ local_30;
      uStack_ac = (uint)(ctx->i_ctx).engine ^ uStack_2c;
      local_58 = *(uint *)(ctx->key + 0x24) ^ local_38;
      uStack_54 = *(uint *)(ctx->key + 0x28) ^ uStack_34;
      local_50 = *(uint *)(ctx->key + 0x2c) ^ local_30;
      uStack_4c = *(uint *)(ctx->key + 0x30) ^ uStack_2c;
      local_a8 = *puVar9 ^ local_38;
      uStack_a4 = (uint)(ctx->i_ctx).md_data ^ uStack_34;
      local_a0 = (uint)(ctx->i_ctx).pctx ^ local_30;
      uStack_9c = (uint)(ctx->i_ctx).update ^ uStack_2c;
      local_78 = *(uint *)(ctx->key + 4) ^ local_38;
      uStack_74 = *(uint *)(ctx->key + 8) ^ uStack_34;
      local_70 = *(uint *)(ctx->key + 0xc) ^ local_30;
      uStack_6c = *(uint *)(ctx->key + 0x10) ^ uStack_2c;
      local_48 = *(uint *)(ctx->key + 0x34) ^ local_38;
      uStack_44 = *(uint *)(ctx->key + 0x38) ^ uStack_34;
      local_40 = *(uint *)(ctx->key + 0x3c) ^ local_30;
      uStack_3c = *(uint *)(ctx->key + 0x40) ^ uStack_2c;
      local_68 = *(uint *)(ctx->key + 0x14) ^ local_38;
      uStack_64 = *(uint *)(ctx->key + 0x18) ^ uStack_34;
      local_60 = *(uint *)(ctx->key + 0x1c) ^ local_30;
      uStack_5c = *(uint *)(ctx->key + 0x20) ^ uStack_2c;
      local_38 = *(uint *)(ctx->key + 0x44) ^ local_38;
      uStack_34 = *(uint *)(ctx->key + 0x48) ^ uStack_34;
      local_30 = *(uint *)(ctx->key + 0x4c) ^ local_30;
      uStack_2c = *(uint *)(ctx->key + 0x50) ^ uStack_2c;
      iVar4 = EVP_DigestInit_ex((EVP_MD_CTX *)(ctx->md_ctx).flags,md,impl);
      if (iVar4 != 0) {
        pEVar6 = (EVP_MD_CTX *)(ctx->md_ctx).flags;
        sVar5 = EVP_MD_block_size(md);
        iVar4 = EVP_DigestUpdate(pEVar6,&local_b8,sVar5);
        if (iVar4 != 0) {
          iVar4 = EVP_MD_CTX_copy_ex((EVP_MD_CTX *)(ctx->md_ctx).digest,
                                     (EVP_MD_CTX *)(ctx->md_ctx).engine);
          uVar3 = (uint)(iVar4 != 0);
          goto LAB_00111e84;
        }
      }
    }
  }
  uVar3 = 0;
LAB_00111e84:
  OPENSSL_cleanse(&local_b8,0x90);
  return uVar3;
}
