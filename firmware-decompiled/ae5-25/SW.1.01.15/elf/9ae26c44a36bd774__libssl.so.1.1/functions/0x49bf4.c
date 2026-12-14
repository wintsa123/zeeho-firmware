// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002b32c、ExclusiveAccess、hasExclusiveAccess、SSL_get_ciphers、FUN_00049a3c，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_00049ce4，根据条件分支处理。
// 名称：FUN_00049bf4
// 地址：0x49bf4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00049bf4(SSL *param_1)

{
  bool bVar1;
  int iVar2;
  stack_st_SSL_CIPHER *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  _func_3212 **pp_Var8;
  undefined1 auStack_18 [4];
  int local_14;

  iVar2 = FUN_0002b32c();
  if (iVar2 != 0) {
    param_1[3].init_off = 0;
    param_1[3].packet = *(uchar **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[3].packet_length = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3].s2 = *(ssl2_state_st **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)&param_1[3].packet_length + 2) = 0;
    *(uchar **)((int)&param_1[3].s2 + 2) =
         *(uchar **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(uint *)((int)&param_1[3].s3 + 2) = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(ssl2_state_st **)((int)&param_1[3].d1 + 2) =
         *(ssl2_state_st **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (param_1->in_handshake == 0) {
      if ((*(int *)(param_1->mac_flags + 0x180) == 0) || (*(int *)(param_1->mac_flags + 0x204) == 0)
         ) {
        piVar6 = (int *)(param_1[3].references + 0x38);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
      }
      else {
        piVar6 = (int *)(param_1[3].references + 0x3c);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
      }
      iVar2 = param_1->mac_flags;
      *(undefined4 *)(iVar2 + 0xac) = 0;
      *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(iVar2 + 0xb4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
      ;
      *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
      ;
      *(undefined4 *)(iVar2 + 0xbc) = 0;
      *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(iVar2 + 0xc4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
      ;
      *(undefined4 *)(iVar2 + 200) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1->enc_write_ctx = (EVP_CIPHER_CTX *)0x0;
      iVar2 = *(int *)(param_1->type + 100);
      *(undefined4 *)(param_1->mac_flags + 0x218) = 0;
      if (*(int *)(iVar2 + 0x30) << 0x1c < 0) {
        param_1->d1 = (dtls1_state_st *)0x1;
      }
      return 1;
    }
    psVar3 = SSL_get_ciphers(param_1);
    iVar4 = FUN_00049a3c(param_1,auStack_18,&local_14,0);
    iVar2 = 0;
    if (iVar4 == 0) {
      for (; iVar4 = OPENSSL_sk_num(psVar3), iVar2 < iVar4; iVar2 = iVar2 + 1) {
        iVar4 = OPENSSL_sk_value(psVar3,iVar2);
        if (*(int *)(*(int *)(param_1->type + 100) + 0x30) << 0x1c < 0) {
          iVar7 = *(int *)(iVar4 + 0x28);
          if (local_14 == 0x100) {
            if (iVar7 == 0x100) {
              iVar4 = *(int *)(iVar4 + 0x2c);
              if (iVar4 == 0x100) goto LAB_00049ce4;
              iVar5 = 0xff00;
              goto LAB_00049ce0;
            }
            iVar5 = 0xff00;
          }
          else {
            iVar5 = local_14;
            if (iVar7 == 0x100) {
              iVar7 = 0xff00;
            }
          }
          if (iVar5 <= iVar7) {
            iVar4 = *(int *)(iVar4 + 0x2c);
            if (iVar4 == 0x100) {
              iVar4 = 0xff00;
            }
            goto LAB_00049ce0;
          }
        }
        else if (*(int *)(iVar4 + 0x20) <= local_14) {
          iVar5 = *(int *)(iVar4 + 0x24);
          iVar4 = local_14;
LAB_00049ce0:
          if (iVar4 <= iVar5) {
LAB_00049ce4:
            if ((*(int *)(param_1->mac_flags + 0x180) == 0) ||
               (*(int *)(param_1->mac_flags + 0x204) == 0)) {
              piVar6 = (int *)(param_1[3].references + 0x44);
              do {
                ExclusiveAccess(piVar6);
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = *piVar6 + 1;
            }
            else {
              pp_Var8 = &(param_1[3].method)->get_cipher_by_char;
              do {
                ExclusiveAccess(pp_Var8);
                bVar1 = (bool)hasExclusiveAccess(pp_Var8);
              } while (!bVar1);
              *pp_Var8 = *pp_Var8 + 1;
              *(undefined4 *)(param_1->mac_flags + 0x244) = 0;
            }
            return 1;
          }
        }
      }
      FUN_00042048(param_1,0x28,0x1fc,0xb5,"ssl/statem/statem_lib.c",0x7f);
      ERR_add_error_data(1,"No ciphers enabled for max supported SSL/TLS version");
    }
    else {
      FUN_00042048(param_1,0x50,0x1fc,0x44,"ssl/statem/statem_lib.c",0x6d);
    }
  }
  return 0;
}
