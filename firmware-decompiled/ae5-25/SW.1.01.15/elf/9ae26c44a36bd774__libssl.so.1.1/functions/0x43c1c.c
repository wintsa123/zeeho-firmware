// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0004a714、FUN_00042048、SSL_get_rbio、BIO_clear_flags、BIO_set_flags，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_00043f20，按多分支选择处理路径。
// 名称：FUN_00043c1c
// 地址：0x43c1c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00043c1c(SSL *param_1,int param_2)

{
  BIO *b;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(((int *)param_1->type)[0x19] + 0x30) & 8;
  if (uVar4 == 0) {
    iVar1 = *(int *)param_1->type;
    if (iVar1 < 0x304 || iVar1 == 0x10000) {
      switch(param_1->init_msg) {
      case (void *)0x1:
        goto switchD_00043c4e_caseD_1;
      case (void *)0x3:
        goto switchD_00043c4e_caseD_3;
      case (void *)0x4:
        goto switchD_00043c4e_caseD_4;
      case (void *)0x5:
        goto switchD_00043c4e_caseD_5;
      case (void *)0x6:
        goto switchD_00043c4e_caseD_6;
      case (void *)0x7:
        goto switchD_00043c4e_caseD_7;
      case (void *)0x9:
        goto switchD_00043c4e_caseD_9;
      case (void *)0xa:
        goto switchD_00043c4e_caseD_a;
      case (void *)0xc:
        goto switchD_00043c4e_caseD_c;
      case (void *)0x12:
        goto switchD_00043c4e_caseD_12;
      case (void *)0x2e:
        goto switchD_00043c4e_caseD_2e;
      }
    }
    else {
      switch(param_1->init_msg) {
      case (void *)0x1:
        if (param_2 == 4) goto LAB_00043f20;
        if (param_2 == 0x18) {
          param_1->init_msg = (void *)0x2d;
          return 1;
        }
        if ((param_2 == 0xd) && (param_1[3].client_version == 1)) {
          param_1[3].client_version = 4;
          iVar1 = FUN_0004a714(param_1);
          if (iVar1 != 0) goto LAB_00043ef2;
        }
        break;
      case (void *)0x3:
        if (param_2 == 8) {
          param_1->init_msg = (void *)0x26;
          return 1;
        }
        break;
      case (void *)0x4:
        if (param_2 == 0xf) {
          param_1->init_msg = (void *)0x27;
          return 1;
        }
        break;
      case (void *)0xc:
        if (param_2 == 2) goto LAB_00043f38;
        break;
      case (void *)0x26:
        if (param_1->enc_write_ctx != (EVP_CIPHER_CTX *)0x0) goto switchD_00043dc0_caseD_27;
        if (param_2 == 0xd) goto LAB_00043ef2;
      case (void *)0x7:
        if (param_2 == 0xb) {
LAB_00043fc4:
          param_1->init_msg = (void *)0x4;
          return 1;
        }
        break;
      case (void *)0x27:
switchD_00043dc0_caseD_27:
        if (param_2 == 0x14) {
LAB_00043f66:
          param_1->init_msg = (void *)0xb;
          return 1;
        }
      }
    }
    goto switchD_00043c4e_caseD_2;
  }
  switch(param_1->init_msg) {
  case (void *)0x1:
switchD_00043c4e_caseD_1:
    if (param_2 == 0) {
      param_1->init_msg = (void *)0x29;
      return 1;
    }
    break;
  default:
    uVar4 = 1;
    goto LAB_00043cb0;
  case (void *)0x3:
switchD_00043c4e_caseD_3:
    if (param_1->enc_write_ctx != (EVP_CIPHER_CTX *)0x0) goto switchD_00043c4e_caseD_12;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    if (param_2 == 3) {
      uVar2 = uVar4 & 1;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
LAB_00043f5a:
      param_1->init_msg = (void *)0x2;
      return 1;
    }
    if (((0x300 < param_1->version) && (*(int *)(param_1[3].sid_ctx + 0x10) != 0)) &&
       (*(int *)(param_1[2].tlsext_ticket_expected + 0x128) != 0 && param_2 == 0x101)) {
      param_1->enc_write_ctx = (EVP_CIPHER_CTX *)0x1;
      param_1->init_msg = (void *)0xa;
      return 1;
    }
    iVar1 = *(int *)(param_1->mac_flags + 0x210);
    uVar2 = *(uint *)(iVar1 + 0x14);
    if ((uVar2 & 0x54) == 0) {
      if (param_2 == 0xb) goto LAB_00043fc4;
      goto LAB_00043cb0;
    }
    uVar3 = *(uint *)(iVar1 + 0x10);
    if ((uVar3 & 0x1a6) != 0) {
      if (param_2 == 0xc) goto LAB_00043fda;
      goto LAB_00043cb0;
    }
    if ((uVar3 & 0x1c8) != 0 && param_2 == 0xc) goto LAB_00043fda;
    if (param_2 != 0xd) {
      if (param_2 == 0xe) goto LAB_00044094;
      goto LAB_00043cb0;
    }
    if ((0x300 < param_1->version) && ((int)(uVar2 << 0x1d) < 0)) goto switchD_00043c4e_caseD_2;
    goto joined_r0x00043eee;
  case (void *)0x4:
switchD_00043c4e_caseD_4:
    if (param_1[3].mac_flags != 0 && param_2 == 0x16) {
      param_1->init_msg = &DAT_00000005;
      return 1;
    }
  case (void *)0x5:
switchD_00043c4e_caseD_5:
    uVar2 = *(uint *)(*(int *)(param_1->mac_flags + 0x210) + 0x10);
    if ((uVar2 & 0x1a6) != 0) {
      if (param_2 == 0xc) goto LAB_00043fda;
      break;
    }
    if ((uVar2 & 0x1c8) != 0 && param_2 == 0xc) {
LAB_00043fda:
      param_1->init_msg = &DAT_00000006;
      return 1;
    }
switchD_00043c4e_caseD_6:
    if (param_2 != 0xd) {
switchD_00043c4e_caseD_7:
      if (param_2 == 0xe) {
LAB_00044094:
        param_1->init_msg = (void *)0x8;
        return 1;
      }
      break;
    }
    uVar2 = *(uint *)(*(int *)(param_1->mac_flags + 0x210) + 0x14);
    if ((param_1->version < 0x301) || (-1 < (int)(uVar2 << 0x1d))) {
joined_r0x00043eee:
      if ((uVar2 & 0x50) == 0) {
LAB_00043ef2:
        param_1->init_msg = (void *)0x7;
        return 1;
      }
    }
    goto switchD_00043c4e_caseD_2;
  case (void *)0x6:
    goto switchD_00043c4e_caseD_6;
  case (void *)0x7:
    goto switchD_00043c4e_caseD_7;
  case (void *)0x9:
switchD_00043c4e_caseD_9:
    if (param_2 == 0x101) {
      param_1->init_msg = (void *)0xa;
      return 1;
    }
    goto switchD_00043c4e_caseD_2;
  case (void *)0xa:
switchD_00043c4e_caseD_a:
    if (param_2 == 0x14) goto LAB_00043f66;
    break;
  case (void *)0xc:
switchD_00043c4e_caseD_c:
    if (param_2 == 2) {
LAB_00043f38:
      param_1->init_msg = (void *)0x3;
      return 1;
    }
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    if (param_2 == 3) {
      uVar2 = uVar4 & 1;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) goto LAB_00043f5a;
    goto LAB_00043cb0;
  case (void *)0x12:
switchD_00043c4e_caseD_12:
    if (param_1[3].write_hash == (EVP_MD_CTX *)0x0) goto switchD_00043c4e_caseD_9;
    if (param_2 == 4) {
LAB_00043f20:
      param_1->init_msg = (void *)0x9;
      return 1;
    }
    break;
  case (void *)0x2e:
switchD_00043c4e_caseD_2e:
    if (param_2 == 2) goto LAB_00043f38;
  }
  if (uVar4 != 0) {
    uVar4 = 1;
  }
LAB_00043cb0:
  if (param_2 == 0x101) {
    uVar4 = uVar4 & 1;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
switchD_00043c4e_caseD_2:
    FUN_00042048(param_1,10,0x1a1,0xf4,"ssl/statem/statem_clnt.c",0x189);
  }
  else {
    param_1->bbio = (BIO *)0x3;
    param_1->cipher_list = (stack_st_SSL_CIPHER *)0x0;
    b = SSL_get_rbio(param_1);
    BIO_clear_flags(b,0xf);
    BIO_set_flags(b,9);
  }
  return 0;
}
