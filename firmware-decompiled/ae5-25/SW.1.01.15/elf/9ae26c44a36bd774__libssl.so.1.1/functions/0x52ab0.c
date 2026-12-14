// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_new、FUN_00042048、EVP_CIPHER_CTX_reset、FUN_0002543c、FUN_00030544，使用字符串 "ssl/tls13_enc.c"，并访问全局量 LAB_00052b3c，根据条件分支处理。
// 名称：FUN_00052ab0
// 地址：0x52ab0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00052ab0(int param_1,uint param_2)

{
  bool bVar1;
  EVP_MD *type;
  int iVar2;
  size_t sVar3;
  EVP_MD_CTX *ctx;
  int n;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  EVP_CIPHER_CTX *pEVar7;
  EVP_MD *pEVar8;
  int local_c8;
  int local_c4;
  uchar *local_c0;
  int local_bc;
  char *local_b8;
  int local_b4;
  size_t local_b0;
  void *local_ac;
  size_t local_a8 [16];
  uchar auStack_68 [68];

  local_b0 = 0;
  if ((param_2 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x60) = 1;
    if (*(int *)(param_1 + 1000) == 0) {
      pEVar7 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(param_1 + 1000) = pEVar7;
      if (pEVar7 == (EVP_CIPHER_CTX *)0x0) {
        FUN_00042048(param_1,0x50,0x1b8,0x41,"ssl/tls13_enc.c",0x1b3);
        uVar6 = 0;
        goto LAB_00052b3c;
      }
    }
    else {
      EVP_CIPHER_CTX_reset();
      pEVar7 = *(EVP_CIPHER_CTX **)(param_1 + 1000);
    }
    local_c4 = param_1 + 0x3ec;
    FUN_0002543c(param_1 + 0x638);
    if ((param_2 & 0x12) != 0x12) goto LAB_00052b78;
LAB_00052aee:
    if (-1 < (int)(param_2 << 0x19)) {
      if ((param_2 & 0x80) == 0) {
        local_c8 = param_1 + 0x148;
        local_c0 = (uchar *)(param_1 + 0x248);
        pcVar5 = "c ap traffic";
        local_b8 = "CLIENT_TRAFFIC_SECRET_0";
        local_bc = 0;
        local_b4 = 0;
      }
      else {
        local_c8 = param_1 + 0x108;
        pEVar8 = (EVP_MD *)FUN_00030544(param_1);
        local_bc = param_1 + 0x1c8;
        local_b4 = EVP_MD_size(pEVar8);
        local_c0 = (uchar *)(param_1 + 0x288);
        pcVar5 = "c hs traffic";
        local_b8 = "CLIENT_HANDSHAKE_TRAFFIC_SECRET";
      }
LAB_00052b1c:
      type = (EVP_MD *)FUN_00030544(param_1);
      pEVar8 = *(EVP_MD **)(*(int *)(param_1 + 0x7c) + 0x230);
      iVar2 = FUN_0002b418(param_1,1);
      if ((iVar2 == 0) || (iVar2 = FUN_000364f0(param_1,auStack_68,0x40,&local_b0), iVar2 == 0))
      goto LAB_00052b3a;
      goto LAB_00052bb4;
    }
    iVar2 = SSL_SESSION_get0_cipher(*(undefined4 *)(param_1 + 0x474));
    sVar3 = BIO_ctrl(*(BIO **)(*(int *)(param_1 + 0x7c) + 0xd4),3,0,&local_ac);
    if ((int)sVar3 < 1) {
      uVar6 = 0x1ce;
      uVar4 = 0x14c;
LAB_00052dea:
      FUN_00042048(param_1,0x50,0x1b8,uVar4,"ssl/tls13_enc.c",uVar6);
    }
    else {
      if (((*(int *)(param_1 + 0x68) == 2) && (*(int *)(param_1 + 0xf38) != 0)) &&
         (*(int *)(*(int *)(param_1 + 0x474) + 0x13c) == 0)) {
        if ((*(int *)(param_1 + 0x478) == 0) ||
           (*(int *)(param_1 + 0xf38) != *(int *)(*(int *)(param_1 + 0x478) + 0x13c))) {
          uVar6 = 0x1df;
          uVar4 = 0x44;
          goto LAB_00052dea;
        }
        iVar2 = SSL_SESSION_get0_cipher();
      }
      if (iVar2 == 0) {
        uVar6 = 0x1e7;
        uVar4 = 0xdb;
        goto LAB_00052dea;
      }
      ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx == (EVP_MD_CTX *)0x0) {
        uVar6 = 499;
        uVar4 = 0x41;
        goto LAB_00052dea;
      }
      n = SSL_CIPHER_get_cipher_nid(iVar2);
      pcVar5 = OBJ_nid2sn(n);
      pEVar8 = (EVP_MD *)EVP_get_cipherbyname(pcVar5);
      type = (EVP_MD *)FUN_00030528(*(undefined4 *)(iVar2 + 0x34));
      if (((type == (EVP_MD *)0x0) ||
          (iVar2 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0), iVar2 == 0)) ||
         (iVar2 = EVP_DigestUpdate(ctx,local_ac,sVar3), iVar2 == 0)) {
LAB_00052d98:
        FUN_00042048(param_1,0x50,0x1b8,0x44,"ssl/tls13_enc.c",0x1fc);
        EVP_MD_CTX_free(ctx);
        goto LAB_00052b3a;
      }
      local_c0 = auStack_68;
      iVar2 = EVP_DigestFinal_ex(ctx,local_c0,local_a8);
      if (iVar2 == 0) goto LAB_00052d98;
      local_c8 = param_1 + 200;
      local_b0 = local_a8[0];
      EVP_MD_CTX_free(ctx);
      iVar2 = FUN_000522fc(param_1,type,local_c8,"e exp master",0xc,local_c0,local_b0,
                           param_1 + 0x388,local_b0);
      if (iVar2 == 0) {
        FUN_00042048(param_1,0x50,0x1b8,0x44,"ssl/tls13_enc.c",0x209);
        goto LAB_00052b3a;
      }
      iVar2 = FUN_000374f8(param_1,"EARLY_EXPORTER_SECRET",param_1 + 0x388,local_b0);
      if (iVar2 == 0) goto LAB_00052b3a;
      local_bc = 0;
      uVar6 = 0xb;
      local_b4 = 0;
      pcVar5 = "c e traffic";
      bVar1 = true;
      local_b8 = "CLIENT_EARLY_TRAFFIC_SECRET";
LAB_00052bde:
      iVar2 = FUN_0005250c(param_1,param_2 & 2,type,pEVar8,local_c8,local_c0,pcVar5,uVar6,local_a8,
                           local_c4,pEVar7);
      sVar3 = local_b0;
      if (iVar2 != 0) {
LAB_00052c08:
        iVar2 = FUN_000374f8(param_1,local_b8,local_a8,sVar3);
        if (iVar2 != 0) {
          if (local_bc != 0) {
            uVar6 = FUN_00030544(param_1);
            iVar2 = FUN_00052684(param_1,uVar6,local_a8,local_bc,local_b4);
            if (iVar2 == 0) goto LAB_00052b3a;
          }
          if (*(int *)(param_1 + 0x1c) != 0) {
            bVar1 = false;
          }
          if (bVar1) {
            uVar6 = 1;
            *(undefined4 *)(param_1 + 0x60) = 2;
          }
          else {
            uVar6 = 1;
            *(undefined4 *)(param_1 + 0x60) = 0;
          }
          goto LAB_00052b3c;
        }
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x3c8) == 0) {
      pEVar7 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(param_1 + 0x3c8) = pEVar7;
      if (pEVar7 == (EVP_CIPHER_CTX *)0x0) {
        FUN_00042048(param_1,0x50,0x1b8,0x41,"ssl/tls13_enc.c",0x1a3);
        uVar6 = 0;
        goto LAB_00052b3c;
      }
    }
    else {
      EVP_CIPHER_CTX_reset();
      pEVar7 = *(EVP_CIPHER_CTX **)(param_1 + 0x3c8);
    }
    local_c4 = param_1 + 0x3cc;
    FUN_0002542c(param_1 + 0x638);
    if ((param_2 & 0x12) == 0x12) goto LAB_00052aee;
LAB_00052b78:
    if ((param_2 & 0x21) == 0x21) goto LAB_00052aee;
    if ((param_2 & 0x80) == 0) {
      pcVar5 = "s ap traffic";
      local_b8 = "SERVER_TRAFFIC_SECRET_0";
      local_c8 = param_1 + 0x148;
      local_bc = 0;
      local_b4 = 0;
    }
    else {
      local_c8 = param_1 + 0x108;
      pEVar8 = (EVP_MD *)FUN_00030544(param_1);
      local_bc = param_1 + 0x208;
      local_b4 = EVP_MD_size(pEVar8);
      pcVar5 = "s hs traffic";
      local_b8 = "SERVER_HANDSHAKE_TRAFFIC_SECRET";
    }
    local_c0 = auStack_68;
    if (-1 < (int)(param_2 << 0x19)) {
      local_c0 = auStack_68;
      goto LAB_00052b1c;
    }
    type = (EVP_MD *)0x0;
    pEVar8 = type;
LAB_00052bb4:
    if (pcVar5 == "s ap traffic") {
      memcpy((void *)(param_1 + 0x248),auStack_68,local_b0);
      iVar2 = FUN_0005250c(param_1,param_2 & 2,type,pEVar8,local_c8,local_c0,"s ap traffic",0xc,
                           local_a8,local_c4,pEVar7);
      if (iVar2 != 0) {
        memcpy((void *)(param_1 + 0x308),local_a8,local_b0);
        uVar6 = FUN_00030544(param_1);
        iVar2 = FUN_000522fc(param_1,uVar6,local_c8,"exp master",10,local_c0,local_b0,
                             param_1 + 0x348,local_b0);
        if (iVar2 != 0) {
          iVar2 = FUN_000374f8(param_1,"EXPORTER_SECRET",param_1 + 0x348,local_b0);
          sVar3 = local_b0;
          goto joined_r0x00052f18;
        }
      }
    }
    else if (pcVar5 == "s hs traffic") {
      memcpy((void *)(param_1 + 0x288),auStack_68,local_b0);
      iVar2 = FUN_0005250c(param_1,param_2 & 2,type,pEVar8,local_c8,local_c0,"s hs traffic",0xc,
                           local_a8,local_c4,pEVar7);
      sVar3 = local_b0;
joined_r0x00052f18:
      local_b0 = sVar3;
      if (iVar2 != 0) {
        bVar1 = false;
        goto LAB_00052c08;
      }
    }
    else {
      if (pcVar5 != "c ap traffic") {
        uVar6 = 0xc;
        bVar1 = false;
        goto LAB_00052bde;
      }
      uVar6 = FUN_00030544(param_1);
      iVar2 = FUN_000522fc(param_1,uVar6,local_c8,"res master",10,auStack_68,local_b0,
                           param_1 + 0x188,local_b0);
      if (iVar2 != 0) {
        iVar2 = FUN_0005250c(param_1,param_2 & 2,type,pEVar8,local_c8,local_c0,"c ap traffic",0xc,
                             local_a8,local_c4,pEVar7);
        sVar3 = local_b0;
        if (iVar2 != 0) {
          bVar1 = false;
          memcpy((void *)(param_1 + 0x2c8),local_a8,local_b0);
          goto LAB_00052c08;
        }
      }
    }
  }
LAB_00052b3a:
  uVar6 = 0;
LAB_00052b3c:
  OPENSSL_cleanse(local_a8,0x40);
  return uVar6;
}
