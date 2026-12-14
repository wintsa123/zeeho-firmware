// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00023cac、FUN_0004a01c、FUN_00042048、FUN_00049278、SSL_SESSION_is_resumable，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_00042b56，根据条件分支处理。
// 名称：FUN_00042a3c
// 地址：0x42a3c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00042a3c(SSL *param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  stack_st_SSL_CIPHER *psVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uchar *__n;
  void **buf;
  uint uVar15;
  uint uVar16;
  int local_2c [2];

  puVar14 = (undefined4 *)param_1[2].tlsext_ticket_expected;
  iVar3 = FUN_00023cac(param_2,0x4000);
  if (iVar3 == 0) {
    uVar8 = 0x45c;
    goto LAB_00042b56;
  }
  iVar3 = FUN_0004a01c(param_1);
  if (iVar3 != 0) {
    FUN_00042048(param_1,0x50,0x1e7,iVar3,"ssl/statem/statem_clnt.c",0x464);
    return false;
  }
  if (((puVar14 == (undefined4 *)0x0) || (iVar3 = FUN_00049278(param_1,*puVar14,0), iVar3 == 0)) ||
     (iVar3 = SSL_SESSION_is_resumable(puVar14), iVar3 == 0)) {
    if (param_1[2].tlsext_debug_cb == (_func_3297 *)0x0) {
      iVar3 = FUN_00039ce4(param_1);
      if (iVar3 == 0) {
        return false;
      }
      goto LAB_00042b8a;
    }
    if (-1 < *(int *)(*(int *)(param_1->type + 100) + 0x30) << 0x1c) goto LAB_00042aa8;
    iVar3 = param_1->mac_flags + 0xac;
LAB_00042a92:
    pcVar9 = (char *)(iVar3 + -1);
    do {
      pcVar9 = pcVar9 + 1;
      if (*pcVar9 != '\0') goto LAB_00042aa8;
    } while ((char *)(iVar3 + 0x1f) != pcVar9);
LAB_00042ba2:
    iVar3 = FUN_0002c33c(param_1,0,iVar3,0x20,0);
    if (iVar3 < 1) {
      uVar8 = 0x489;
      goto LAB_00042b56;
    }
  }
  else {
LAB_00042b8a:
    iVar3 = param_1->mac_flags + 0xac;
    if (*(int *)(*(int *)(param_1->type + 100) + 0x30) << 0x1c < 0) goto LAB_00042a92;
    if (param_1[2].tlsext_debug_cb == (_func_3297 *)0x0) goto LAB_00042ba2;
  }
LAB_00042aa8:
  iVar3 = FUN_00023f2c(param_2,param_1[3].rstate,2);
  if ((iVar3 == 0) || (iVar3 = FUN_00023fb4(param_2,param_1->mac_flags + 0xac,0x20), iVar3 == 0)) {
    uVar8 = 0x4b1;
    goto LAB_00042b56;
  }
  if ((param_1->handshake_func == (_func_3291 *)0x0) &&
     (piVar10 = (int *)param_1[2].tlsext_ticket_expected, *piVar10 != 0x304)) {
    buf = (void **)(piVar10 + 0x23);
    __n = (uchar *)piVar10[0x22];
    if (param_1->version == 0x304) {
      param_1[2].next_proto_negotiated = __n;
      memcpy(&param_1[2].tlsext_opaque_prf_input,buf,(size_t)__n);
    }
    iVar3 = FUN_00023e74(param_2,1);
    if (iVar3 != 0) {
      if (__n != (uchar *)0x0) {
LAB_00042afe:
        iVar3 = FUN_00023fb4(param_2,buf,__n);
        if (iVar3 == 0) goto LAB_00042be8;
      }
LAB_00042b0c:
      iVar3 = FUN_00023b94(param_2);
      if (iVar3 != 0) {
        if (*(int *)(*(int *)(param_1->type + 100) + 0x30) << 0x1c < 0) {
          uVar7 = *(uint *)(param_1->enc_read_ctx[1].final + 8);
          if ((0x100 < uVar7) ||
             (iVar3 = FUN_00023fdc(param_2,param_1->enc_read_ctx,uVar7,1), iVar3 == 0)) {
            uVar8 = 0x4de;
            goto LAB_00042b56;
          }
        }
        iVar3 = FUN_00023e74(param_2,2);
        if (iVar3 == 0) {
          uVar8 = 0x4e6;
          goto LAB_00042d3e;
        }
        psVar4 = SSL_get_ciphers(param_1);
        iVar11 = param_1[3].max_cert_list;
        iVar3 = FUN_00050ddc(param_1);
        if (iVar3 == 0) {
          uVar8 = 0xe8a;
          uVar13 = 0xbf;
LAB_00042eb6:
          FUN_00042048(param_1,0x50,0x1a9,uVar13,"ssl/statem/statem_clnt.c",uVar8);
          return false;
        }
        if (psVar4 == (stack_st_SSL_CIPHER *)0x0) {
          FUN_00042048(param_1,0x50,0x1a9,0x44,"ssl/statem/statem_clnt.c",0xe90);
          return false;
        }
        uVar16 = 0xfffe;
        uVar7 = 0xfffa;
        iVar3 = 0;
        if (iVar11 == 0) {
          uVar16 = 0xfffc;
        }
        else {
          uVar7 = 0xfffc;
        }
        uVar15 = 0;
        bVar1 = false;
        if ((param_1[3].server & 0x80U) != 0) {
          uVar16 = uVar7;
        }
        for (; iVar5 = OPENSSL_sk_num(psVar4), uVar15 < uVar16 && iVar3 < iVar5; iVar3 = iVar3 + 1)
        {
          iVar5 = OPENSSL_sk_value(psVar4,iVar3);
          iVar6 = FUN_00050640(param_1,iVar5,0x10001,0);
          if (iVar6 == 0) {
            iVar6 = (**(code **)(param_1->type + 0x50))(iVar5,param_2,local_2c);
            if (iVar6 == 0) {
              FUN_00042048(param_1,0x50,0x1a9,0x44,"ssl/statem/statem_clnt.c",0xeb3);
              return false;
            }
            if (!bVar1) {
              if (*(int *)(*(int *)(param_1->type + 100) + 0x30) << 0x1c < 0) {
                iVar6 = *(int *)(iVar5 + 0x2c);
                iVar12 = *(int *)(param_1->mac_flags + 0x2ac);
                if (iVar6 == 0x100) {
                  if (iVar12 != 0x100) {
                    iVar6 = 0xff00;
                    goto LAB_00042cb8;
                  }
                  iVar12 = 0xff00;
                }
                else {
                  if (iVar12 == 0x100) {
                    iVar12 = 0xff00;
                  }
LAB_00042cb8:
                  if (iVar12 < iVar6) goto LAB_00042cbc;
                }
                iVar5 = *(int *)(iVar5 + 0x28);
                if (iVar5 == 0x100) {
                  iVar5 = 0xff00;
                }
                bVar1 = iVar12 <= iVar5;
              }
              else {
                iVar6 = *(int *)(param_1->mac_flags + 0x2ac);
                if (iVar6 <= *(int *)(iVar5 + 0x24)) {
                  bVar1 = *(int *)(iVar5 + 0x20) <= iVar6;
                }
              }
            }
LAB_00042cbc:
            uVar15 = uVar15 + local_2c[0];
          }
        }
        bVar2 = (bool)(bVar1 ^ 1);
        if (uVar15 == 0) {
          bVar2 = true;
        }
        if (bVar2) {
          FUN_00042048(param_1,0x50,0x1a9,0xb5,"ssl/statem/statem_clnt.c",0xec9);
          if (bVar1) {
            return false;
          }
          ERR_add_error_data(1,"No ciphers enabled for max supported SSL/TLS version");
          return false;
        }
        if ((iVar11 == 0) &&
           (iVar3 = (**(code **)(param_1->type + 0x50))(&DAT_00075330,param_2,local_2c), iVar3 == 0)
           ) {
          FUN_00042048(param_1,0x50,0x1a9,0x44,"ssl/statem/statem_clnt.c",0xed9);
          return false;
        }
        if ((param_1[3].server << 0x18 < 0) &&
           (iVar3 = (**(code **)(param_1->type + 0x50))(&DAT_00075370,param_2,local_2c), iVar3 == 0)
           ) {
          uVar8 = 0xee3;
          uVar13 = 0x44;
          goto LAB_00042eb6;
        }
        iVar3 = FUN_00023b94(param_2);
        if (iVar3 == 0) {
          uVar8 = 0x4f0;
LAB_00042d3e:
          FUN_00042048(param_1,0x50,0x1e7,0x44,"ssl/statem/statem_clnt.c",uVar8);
          return false;
        }
        iVar3 = FUN_00023e74(param_2,1);
        if (iVar3 == 0) {
          uVar8 = 0x4f7;
          goto LAB_00042d3e;
        }
        iVar3 = FUN_00049254(param_1);
        if ((((iVar3 != 0) && (param_1[3].method[1].ssl_renegotiate != (_func_3204 *)0x0)) &&
            ((*(int *)(*(int *)(param_1->type + 100) + 0x30) << 0x1c < 0 ||
             (*(int *)(param_1->mac_flags + 0x2ac) < 0x304)))) &&
           (iVar3 = OPENSSL_sk_num(), 0 < iVar3)) {
          iVar11 = 0;
          do {
            iVar5 = iVar11 + 1;
            puVar14 = (undefined4 *)OPENSSL_sk_value(param_1[3].method[1].ssl_renegotiate,iVar11);
            iVar11 = FUN_00023f2c(param_2,*puVar14,1);
            if (iVar11 == 0) {
              uVar8 = 0x503;
              goto LAB_00042d3e;
            }
            iVar11 = iVar5;
          } while (iVar5 != iVar3);
        }
        iVar3 = FUN_00023f2c(param_2,0,1);
        if ((iVar3 != 0) && (iVar3 = FUN_00023b94(param_2), iVar3 != 0)) {
          iVar3 = FUN_0003c688(param_1,param_2,0x80,0,0);
          return iVar3 != 0;
        }
        uVar8 = 0x50d;
        goto LAB_00042b56;
      }
    }
  }
  else if ((param_1->version == 0x304) && ((int)param_1[3].handshake_func << 0xb < 0)) {
    __n = (uchar *)0x20;
    buf = &param_1[2].tlsext_opaque_prf_input;
    param_1[2].next_proto_negotiated = (uchar *)0x20;
    if ((param_1[2].tlsext_debug_cb == (_func_3297 *)0x0) &&
       (iVar3 = RAND_bytes((uchar *)buf,0x20), iVar3 < 1)) {
      uVar8 = 0x4c0;
      goto LAB_00042b56;
    }
    iVar3 = FUN_00023e74(param_2,1);
    if (iVar3 != 0) goto LAB_00042afe;
  }
  else {
    iVar3 = FUN_00023e74(param_2,1);
    if (iVar3 != 0) goto LAB_00042b0c;
  }
LAB_00042be8:
  uVar8 = 0x4d4;
LAB_00042b56:
  FUN_00042048(param_1,0x50,0x1e7,0x44,"ssl/statem/statem_clnt.c",uVar8);
  return false;
}
