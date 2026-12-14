// 功能：执行扩展认证加解密请求：校验操作码并按会话号取上下文，复位散列，根据标志进入 SRTP、TLS 或通用 AEAD 分支，准备用户页 scatterlist 或临时缓冲，调用相应认证/密码处理并写回长度和 IV。
// 名称：crypto_auth_run
// 地址：0xc0515af0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint crypto_auth_run(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iStack_90;
  uint uStack_8c;
  int iStack_88;
  uint **ppuStack_84;
  uint **ppuStack_80;
  uint *puStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  uint uStack_68;
  uint *puStack_64;
  uint uStack_60;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_48;
  uint *puStack_44;
  uint uStack_40;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  if (1 < *(ushort *)(param_2 + 1)) {
    if (_DAT_c0847ac0 < 1) {
      return 0xffffffea;
    }
    iVar2 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
    iStack_90 = 0x327;
    uStack_8c = (uint)*(ushort *)(param_2 + 1);
    printk(&DAT_c075f280,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"crypto_auth_run");
    return 0xffffffea;
  }
  iVar2 = crypto_get_session_by_sid(param_1,*param_2);
  if (iVar2 == 0) {
    if (_DAT_c0847ac0 < 1) {
      return 0xffffffea;
    }
    uStack_8c = *param_2;
    iVar2 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
    iStack_90 = 0x32e;
    printk(&DAT_c075ef70,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"crypto_auth_run");
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 0x14) == 0) {
    if (_DAT_c0847ac0 < 1) goto LAB_c0516026;
    iStack_90 = 0x333;
    puVar6 = &DAT_c075fabc;
    iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
    uVar3 = 0xffffffea;
  }
  else {
    if ((*(int *)(iVar2 + 0x5c) == 0) || (uVar3 = cryptodev_hash_reset(iVar2 + 0x5c), uVar3 == 0)) {
      uVar3 = *(uint *)(iVar2 + 0x24);
      if ((int)param_2[0xc] <= (int)*(uint *)(iVar2 + 0x24)) {
        uVar3 = param_2[0xc];
      }
      if (0xf < uVar3) {
        uVar3 = 0x10;
      }
      mmiocpy((void *)(iVar2 + 0x4c),param_2 + 0xd,uVar3);
      if ((int)((uint)*(ushort *)((int)param_2 + 6) << 0x1a) < 0) {
        if ((*(int *)(iVar2 + 0x14) == 0) ||
           ((*(int *)(iVar2 + 0x20) != 0 && (*(int *)(iVar2 + 0x1c) == 0)))) {
          uVar3 = param_2[6];
          if (uVar3 == 0) {
            uVar3 = param_2[4];
            if (uVar3 != 0) {
              uVar4 = *(uint *)(iVar2 + 0x84);
              if (uVar4 != 0) goto LAB_c0515e56;
              goto LAB_c0515cba;
            }
            if (_DAT_c0847ac0 < 1) goto LAB_c0516026;
            puVar6 = &DAT_c075fb54;
            iStack_90 = 0x72;
LAB_c05160d4:
            iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
            uVar3 = 0xffffffea;
LAB_c05160da:
            printk(puVar6,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),"get_userbuf_srtp");
          }
          else {
            uVar4 = *(uint *)(iVar2 + 0x84);
            if (uVar4 != 0) {
              if ((uVar3 & uVar4) == 0) {
                uVar3 = param_2[4];
              }
              else {
                if (_DAT_c0847ac0 < 2) goto LAB_c0515cba;
                iStack_88 = uVar4 + 1;
                iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
                iStack_90 = 0x78;
                uStack_8c = uVar3;
                printk(&DAT_c075fb98,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),
                       "get_userbuf_srtp");
                uVar3 = param_2[4];
                uVar4 = *(uint *)(iVar2 + 0x84);
              }
LAB_c0515e56:
              if (((uVar3 & uVar4) != 0) && (1 < _DAT_c0847ac0)) {
                iStack_88 = uVar4 + 1;
                iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
                iStack_90 = 0x7b;
                uStack_8c = uVar3;
                printk(&DAT_c075fb98,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),
                       "get_userbuf_srtp");
              }
            }
LAB_c0515cba:
            if ((param_2[0xb] == 0) || (param_2[3] == 0)) {
              if (_DAT_c0847ac0 < 1) goto LAB_c0516026;
              puVar6 = &DAT_c075fbec;
              iStack_90 = 0x80;
              goto LAB_c05160d4;
            }
            uVar3 = param_2[4];
            uVar4 = param_2[5] - uVar3;
            iVar12 = (1 - (uVar3 >> 0xc)) + (param_2[3] + -1 + uVar3 >> 0xc);
            if (uVar4 < 0x101) {
              uVar3 = adjust_sg_array(iVar2,iVar12 * 2);
              if (uVar3 == 0) {
                ppuStack_84 = (uint **)param_2[0x12];
                iStack_88 = param_2[0x11];
                uStack_8c = *(uint *)(iVar2 + 0x98);
                iStack_90 = *(int *)(iVar2 + 0x94);
                iVar10 = __get_userbuf(param_2[4],param_2[3],1,iVar12);
                if (iVar10 == 0) {
                  iVar10 = *(int *)(iVar2 + 0x98);
                  *(int *)(iVar2 + 0x8c) = iVar12;
                  iVar14 = iVar10 + iVar12 * 0x10;
                  *(undefined4 *)(iVar2 + 0x90) = 0;
                  sg_init_table(iVar14,iVar12);
                  sg_copy(*(undefined4 *)(iVar2 + 0x98),iVar14,param_2[3]);
                  iVar12 = sg_advance(iVar14,uVar4);
                  if (iVar12 != 0) {
                    uStack_8c = param_2[2];
                    iStack_90 = iVar12;
                    uVar3 = srtp_auth_n_crypt(iVar2,param_2,iVar10,param_2[3]);
                    release_user_pages(iVar2);
                    goto joined_r0xc0516010;
                  }
                  release_user_pages(iVar2);
                  if (0 < _DAT_c0847ac0) {
                    puVar6 = &DAT_c075fcf8;
                    iStack_90 = 0xa8;
                    goto LAB_c05160d4;
                  }
                }
                else if (0 < _DAT_c0847ac0) {
                  puVar6 = &DAT_c075fcb0;
                  iStack_90 = 0x99;
                  goto LAB_c05160d4;
                }
                goto LAB_c0516026;
              }
              if (_DAT_c0847ac0 < 1) goto LAB_c0515d0c;
              iStack_90 = 0x92;
              puVar6 = &DAT_c075fc78;
              iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
              goto LAB_c05160da;
            }
            if (_DAT_c0847ac0 < 1) {
LAB_c0516026:
              uVar3 = 0xffffffea;
              goto LAB_c0515d0c;
            }
            iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
            uVar3 = 0xffffffea;
            iStack_90 = 0x8a;
            uStack_8c = uVar4;
            printk(&DAT_c075fc2c,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),"get_userbuf_srtp");
          }
          if (_DAT_c0847ac0 < 1) goto LAB_c0515d0c;
          puVar6 = &DAT_c075fd40;
          iStack_90 = 0x273;
          iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
        }
        else {
          if (_DAT_c0847ac0 < 0) goto LAB_c0516026;
          iStack_90 = 0x26d;
          puVar6 = &DAT_c075fafc;
          iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
          uVar3 = 0xffffffea;
        }
        printk(puVar6,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),"crypto_auth_zc_srtp");
      }
      else if ((int)((uint)*(ushort *)((int)param_2 + 6) << 0x1b) < 0) {
        if (*(int *)(iVar2 + 0x1c) != 0) goto LAB_c0515b5e;
        if (0x1000 < (uint)param_2[3]) {
          if (_DAT_c0847ac0 < 1) goto LAB_c0516026;
          puVar6 = &DAT_c075fd8c;
          iStack_90 = 0x288;
          iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
          uVar3 = 0xffffffea;
LAB_c05162dc:
          printk(puVar6,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),"crypto_auth_zc_tls");
          goto LAB_c0515d32;
        }
        iVar12 = __get_free_pages(0x24000c0);
        if (iVar12 == 0) {
          if (0 < _DAT_c0847ac0) {
            iStack_90 = 0x28e;
            puVar6 = &DAT_c075fdc8;
            iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
            uVar3 = 0xfffffff4;
            goto LAB_c05162dc;
          }
LAB_c051619c:
          uVar3 = 0xfffffff4;
          goto LAB_c0515d0c;
        }
        uVar3 = param_2[4];
        puVar13 = (uint *)0x0;
        if (uVar3 != 0) {
          uVar4 = param_2[3];
          if (uVar4 != 0) {
            uVar11 = *(uint *)(((uint)&iStack_90 & 0xffffe000) + 8);
            if (!CARRY4(uVar3,uVar4) && uVar3 + uVar4 <= uVar11) {
              uVar11 = 0;
            }
            iVar10 = iVar12;
            uVar9 = uVar4;
            if (uVar11 == 0) {
              uVar9 = arm_copy_from_user(iVar12,uVar3,uVar4);
              if (uVar9 == 0) {
                puVar13 = &uStack_48;
                sg_init_one(puVar13,iVar12,param_2[3]);
                goto LAB_c0515dc8;
              }
              iVar10 = (uVar4 - uVar9) + iVar12;
            }
            __memzero(iVar10,uVar9);
            if (_DAT_c0847ac0 < 1) {
              free_pages(iVar12,0);
              uVar3 = 0xfffffff2;
            }
            else {
              iVar10 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
              uVar3 = 0xfffffff2;
              iStack_90 = 0x294;
              printk(&DAT_c075fe04,iVar10 + 0x30c,*(undefined4 *)(iVar10 + 0x1e8),
                     "crypto_auth_zc_tls");
              free_pages(iVar12,0);
            }
            goto LAB_c0515d32;
          }
          puVar13 = (uint *)0x0;
        }
LAB_c0515dc8:
        uVar3 = param_2[6];
        if (uVar3 == 0) {
joined_r0xc0516462:
          if (_DAT_c0847ac0 < 1) {
LAB_c0516370:
            uVar3 = 0xffffffea;
            free_pages(iVar12,0);
            goto LAB_c0515d32;
          }
          uVar3 = 0xffffffea;
LAB_c05163ee:
          iVar10 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
          iStack_90 = 0x2a1;
          printk(&DAT_c075fe4c,iVar10 + 0x30c,*(undefined4 *)(iVar10 + 0x1e8),"crypto_auth_zc_tls");
        }
        else {
          uVar4 = *(uint *)(iVar2 + 0x84);
          if (((uVar4 != 0) && ((uVar3 & uVar4) != 0)) && (1 < _DAT_c0847ac0)) {
            iStack_88 = uVar4 + 1;
            iVar10 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
            iStack_90 = 0x42;
            uStack_8c = uVar3;
            printk(&DAT_c075fb98,iVar10 + 0x30c,*(undefined4 *)(iVar10 + 0x1e8),"get_userbuf_tls");
          }
          iVar10 = param_2[0xb];
          if (iVar10 == 0) {
            if (0 < _DAT_c0847ac0) {
              puVar6 = &DAT_c075fbec;
              iStack_90 = 0x47;
LAB_c05163d0:
              iVar10 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
              printk(puVar6,iVar10 + 0x30c,*(undefined4 *)(iVar10 + 0x1e8),"get_userbuf_tls");
              goto joined_r0xc0516462;
            }
            goto LAB_c0516370;
          }
          uVar3 = param_2[6];
          *(undefined4 *)(iVar2 + 0x90) = 0;
          iVar10 = (1 - (uVar3 >> 0xc)) + (iVar10 + -1 + uVar3 >> 0xc);
          *(int *)(iVar2 + 0x8c) = iVar10;
          uVar3 = adjust_sg_array(iVar2,iVar10);
          if (uVar3 == 0) {
            ppuStack_84 = (uint **)param_2[0x12];
            iStack_88 = param_2[0x11];
            uStack_8c = *(uint *)(iVar2 + 0x98);
            iStack_90 = *(int *)(iVar2 + 0x94);
            iVar10 = __get_userbuf(param_2[6],param_2[0xb],1,iVar10);
            if (iVar10 != 0) {
              if (0 < _DAT_c0847ac0) {
                puVar6 = &DAT_c075fcb0;
                iStack_90 = 0x57;
                goto LAB_c05163d0;
              }
              goto LAB_c0516370;
            }
            uStack_8c = param_2[2];
            iStack_90 = *(int *)(iVar2 + 0x98);
            uVar3 = tls_auth_n_crypt(iVar2,param_2,puVar13,param_2[3]);
            release_user_pages(iVar2);
          }
          else if (0 < _DAT_c0847ac0) goto LAB_c05163ee;
        }
        free_pages(iVar12,0);
joined_r0xc0516010:
        if (uVar3 == 0) goto LAB_c0515efe;
      }
      else {
        if (*(int *)(iVar2 + 0x1c) != 0) {
LAB_c0515b5e:
          if (*(int *)(iVar2 + 0x14) == 0) {
            if (-1 < _DAT_c0847ac0) {
              puVar6 = &DAT_c075fe98;
              iStack_90 = 0x2c0;
              iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
              uVar3 = 0xffffffea;
              goto LAB_c051614a;
            }
            goto LAB_c0516026;
          }
          if (0x1000 < (uint)param_2[3]) {
            if (_DAT_c0847ac0 < 1) goto LAB_c0516026;
            iStack_90 = 0x2c5;
            puVar6 = &DAT_c075fd8c;
            iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
            uVar3 = 0xffffffea;
LAB_c051614a:
            printk(puVar6,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),"crypto_auth_zc_aead");
            goto LAB_c0515d32;
          }
          uVar4 = __get_free_pages(0x24000c0,0);
          if (uVar4 == 0) {
            if (_DAT_c0847ac0 < 1) goto LAB_c051619c;
            iStack_90 = 0x2cb;
            puVar6 = &DAT_c075fdc8;
            iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
            uVar3 = 0xfffffff4;
            goto LAB_c051614a;
          }
          iStack_88 = param_2[0x12];
          ppuStack_80 = &puStack_70;
          uStack_8c = param_2[0x11];
          ppuStack_84 = &puStack_6c;
          iStack_90 = param_2[0xb];
          uVar3 = get_userbuf(iVar2,param_2[5],param_2[2],param_2[6]);
          if (uVar3 != 0) {
            if (0 < _DAT_c0847ac0) {
              iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
              iStack_90 = 0x2d2;
              printk(&DAT_c075feec,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),
                     "crypto_auth_zc_aead");
            }
LAB_c05161b2:
            free_pages(uVar4,0);
            goto LAB_c0515d32;
          }
          uVar11 = param_2[3];
          uVar3 = param_2[4];
          if ((uVar3 != 0) && (uVar11 != 0)) {
            uVar9 = *(uint *)(((uint)&iStack_90 & 0xffffe000) + 8);
            if (!CARRY4(uVar3,uVar11) && uVar3 + uVar11 <= uVar9) {
              uVar9 = 0;
            }
            uVar7 = uVar4;
            uVar5 = uVar11;
            if (uVar9 == 0) {
              uVar5 = arm_copy_from_user(uVar4,uVar3,uVar11);
              if (uVar5 == 0) {
                puStack_74 = (uint *)(uVar4 & 0xfff);
                sg_init_table(&uStack_68,2);
                uVar11 = param_2[3];
                iVar12 = (uVar4 + 0x40000000 >> 0xc) * 0x20;
                uVar3 = _DAT_c08424f8 & 3;
                if (uVar3 != 0) {
LAB_c0516214:
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(2,0xc0516214);
                  (*pcVar1)();
                }
                uStack_68 = uStack_68 & 3 | _DAT_c08424f8 + iVar12;
                uStack_58 = (uint)puStack_6c & 0xfffffffc | 1;
                puStack_64 = puStack_74;
                uStack_60 = uVar11;
                uStack_54 = uVar3;
                uStack_50 = uVar3;
                if (puStack_6c == puStack_70) {
                  puStack_70 = &uStack_68;
                  puStack_6c = puStack_70;
                }
                else {
                  sg_init_table(&uStack_48,2);
                  uVar11 = param_2[3];
                  if ((_DAT_c08424f8 & 3) != 0) goto LAB_c0516214;
                  uStack_48 = uStack_48 & 3 | iVar12 + _DAT_c08424f8;
                  puStack_6c = &uStack_68;
                  uStack_38 = (uint)puStack_70 & 0xfffffffc | 1;
                  puStack_70 = &uStack_48;
                  puStack_44 = puStack_74;
                  uStack_34 = 0;
                  uStack_30 = 0;
                  uStack_40 = uVar11;
                }
                goto LAB_c0515e9e;
              }
              uVar7 = uVar4 + (uVar11 - uVar5);
            }
            __memzero(uVar7,uVar5);
            if (_DAT_c0847ac0 < 1) {
              uVar3 = 0xfffffff2;
            }
            else {
              iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
              uVar3 = 0xfffffff2;
              iStack_90 = 0x2e9;
              printk(&DAT_c075fe04,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),
                     "crypto_auth_zc_aead");
            }
LAB_c051620e:
            release_user_pages(iVar2);
            goto LAB_c05161b2;
          }
LAB_c0515e9e:
          puVar13 = puStack_6c;
          iVar12 = param_2[2];
          uVar3 = 0;
          if ((*(int *)(iVar2 + 0x14) != 0) && (uVar3 = 0, *(int *)(iVar2 + 0x1c) != 0)) {
            uVar3 = **(uint **)(iVar2 + 0x34);
          }
          uVar9 = param_2[8];
          if (uVar3 < uVar9) {
            if (_DAT_c0847ac0 < 0) {
              uVar3 = 0xffffffea;
            }
            else {
              iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
              uVar3 = 0xffffffea;
              iStack_90 = 0x241;
              uStack_8c = uVar9;
              printk(&DAT_c075ff34,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),"auth_n_crypt");
            }
            goto LAB_c051620e;
          }
          puVar8 = puStack_70;
          if (uVar9 == 0) {
            param_2[8] = uVar3;
          }
          else if (*(int *)(iVar2 + 0x1c) != 0) {
            puStack_74 = puStack_70;
            crypto_aead_setauthsize(*(undefined4 *)(iVar2 + 0x34));
            puVar8 = puStack_74;
          }
          *(uint *)(*(int *)(iVar2 + 0x38) + 0x18) = uVar11;
          if (*(short *)(param_2 + 1) == 0) {
            uVar3 = cryptodev_cipher_encrypt(iVar2 + 0x14,puVar13,puVar8,iVar12);
            if (uVar3 != 0) {
              if (-1 < _DAT_c0847ac0) {
                puVar6 = &DAT_c075f774;
                iStack_90 = 0x250;
                goto LAB_c0516272;
              }
              goto LAB_c051620e;
            }
            iVar10 = param_2[6] + iVar12;
            param_2[0xb] = param_2[8] + iVar12;
          }
          else {
            uVar3 = cryptodev_cipher_decrypt(iVar2 + 0x14,puVar13,puVar8,iVar12);
            if (uVar3 != 0) {
              if (-1 < _DAT_c0847ac0) {
                puVar6 = &DAT_c075f88c;
                iStack_90 = 0x25a;
LAB_c0516272:
                iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
                uStack_8c = uVar3;
                printk(puVar6,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),"auth_n_crypt");
              }
              goto LAB_c051620e;
            }
            param_2[0xb] = iVar12 - param_2[8];
            iVar10 = (iVar12 - param_2[8]) + param_2[5];
          }
          param_2[7] = iVar10;
          release_user_pages(iVar2);
          free_pages(uVar4,0);
LAB_c0515efe:
          uVar3 = 0;
          uVar4 = *(uint *)(iVar2 + 0x24);
          if ((int)param_2[0xc] <= (int)*(uint *)(iVar2 + 0x24)) {
            uVar4 = param_2[0xc];
          }
          if (0xf < uVar4) {
            uVar4 = 0x10;
          }
          mmiocpy(param_2 + 0xd,(void *)(iVar2 + 0x4c),uVar4);
          goto LAB_c0515d0c;
        }
        uVar3 = 0xffffffea;
      }
LAB_c0515d32:
      if (_DAT_c0847ac0 < 1) goto LAB_c0515d0c;
      puVar6 = &DAT_c075ff6c;
      iStack_90 = 0x346;
    }
    else {
      if (_DAT_c0847ac0 < 1) goto LAB_c0515d0c;
      puVar6 = &DAT_c075f3b4;
      iStack_90 = 0x33c;
    }
    iVar12 = *(int *)(((uint)&iStack_90 & 0xffffe000) + 0xc);
  }
  printk(puVar6,iVar12 + 0x30c,*(undefined4 *)(iVar12 + 0x1e8),"crypto_auth_run");
LAB_c0515d0c:
  mutex_unlock(iVar2 + 8);
  return uVar3;
}
