// 功能：实现 _authenticate：处理相关业务逻辑；调用 FUN_41e25938、calloc、malloc、memcpy、getpublickey，操作全局量 LAB_41e21c5e、LAB_41e21d32，按多分支选择处理路径，包含循环遍历。
// 名称：_authenticate
// 地址：0x41e2031c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

auth_stat _authenticate(svc_req *__rqst,rpc_msg *__msg)

{
  short sVar1;
  undefined4 uVar2;
  enum_t eVar3;
  bool_t bVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  caddr_t pcVar9;
  uint *puVar10;
  char *pcVar11;
  u_int uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  u_int32_t uVar16;
  uint *puVar17;
  uint *puVar18;
  authunix_parms *__p;
  auth_stat aVar19;
  void *pvVar20;
  SVCXPRT *pSVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  u_int32_t *puVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  des_block *local_45c;
  uint local_458;
  uint local_44c;
  uint local_438;
  uint local_434;
  netobj local_430;
  uint local_428;
  uint local_424;
  uint local_420;
  uint local_41c;
  XDR local_38;

  uVar2 = _null_auth._0_4_;
  eVar3 = (__msg->ru).RM_cmb.cb_cred.oa_flavor;
  pcVar9 = (__msg->ru).RM_cmb.cb_cred.oa_base;
  uVar12 = (__msg->ru).RM_cmb.cb_cred.oa_length;
  pSVar21 = __rqst->rq_xprt;
  (__rqst->rq_cred).oa_flavor = eVar3;
  (__rqst->rq_cred).oa_base = pcVar9;
  (__rqst->rq_cred).oa_length = uVar12;
  (pSVar21->xp_verf).oa_flavor = uVar2;
  (pSVar21->xp_verf).oa_length = 0;
  switch(eVar3) {
  case 0:
    return AUTH_OK;
  case 1:
    break;
  case 2:
    return AUTH_REJECTEDCRED;
  case 3:
    iVar5 = FUN_41e25938();
    if (*(int *)(iVar5 + 0xa8) == 0) {
      pvVar20 = calloc(0x700,1);
      *(void **)(iVar5 + 0xa8) = pvVar20;
      if (pvVar20 == (void *)0x0) {
        return AUTH_FAILED;
      }
      pvVar20 = malloc(0x100);
      piVar13 = (int *)((int)pvVar20 + -4);
      *(void **)(iVar5 + 0xac) = pvVar20;
      iVar6 = 0;
      do {
        piVar13 = piVar13 + 1;
        *piVar13 = iVar6;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x40);
    }
    if (399 < (__msg->ru).RM_cmb.cb_cred.oa_length - 1) {
      return AUTH_BADCRED;
    }
    puVar10 = (uint *)(__msg->ru).RM_cmb.cb_cred.oa_base;
    puVar22 = (uint *)__rqst->rq_clntcred;
    uVar14 = *puVar10;
    uVar15 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18;
    *puVar22 = uVar15;
    if (uVar15 == 0) {
      uVar15 = puVar10[1];
      uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
      if (0xff < uVar15) {
        return AUTH_BADCRED;
      }
      puVar10 = puVar10 + 2;
      puVar18 = puVar22 + 6;
      puVar22[1] = (uint)puVar18;
      memcpy(puVar18,puVar10,uVar15);
      uVar24 = uVar15 + 3 & 0xfffffffc;
      *(char *)((int)puVar18 + uVar15) = (char)(uVar14 >> 0x18);
      uVar12 = (__msg->ru).RM_cmb.cb_verf.oa_length;
      puVar22[2] = *(uint *)((int)puVar10 + uVar24);
      puVar22[3] = *(uint *)((int)puVar10 + uVar24 + 4);
      puVar22[4] = *(uint *)((int)puVar10 + uVar24 + 8);
      if (399 < uVar12 - 1) {
        return AUTH_BADCRED;
      }
      puVar10 = (uint *)(__msg->ru).RM_cmb.cb_verf.oa_base;
      uVar14 = *puVar10;
      uVar15 = puVar10[1];
      local_458 = puVar10[2];
      if (*puVar22 == 0) {
        iVar6 = getpublickey((char *)puVar22[1],(char *)&local_428);
        if (iVar6 == 0) {
          return AUTH_BADCRED;
        }
        local_45c = (des_block *)(puVar22 + 2);
        local_430.n_bytes = (char *)&local_428;
        sVar7 = strlen((char *)&local_428);
        local_430.n_len = sVar7 + 1;
        iVar6 = key_decryptsession_pk((char *)puVar22[1],&local_430,local_45c);
        uVar24 = 0;
        if (iVar6 < 0) {
          return AUTH_BADCRED;
        }
        goto LAB_41e21c5e;
      }
      uVar24 = puVar22[5];
    }
    else {
      if (uVar15 != 1) {
        return AUTH_BADCRED;
      }
      uVar12 = (__msg->ru).RM_cmb.cb_verf.oa_length;
      uVar24 = puVar10[1];
      puVar22[5] = uVar24;
      if (399 < uVar12 - 1) {
        return AUTH_BADCRED;
      }
      puVar10 = (uint *)(__msg->ru).RM_cmb.cb_verf.oa_base;
      uVar14 = *puVar10;
      uVar15 = puVar10[1];
      local_458 = puVar10[2];
    }
    if (0x3f < uVar24) {
      return AUTH_BADCRED;
    }
    local_45c = (des_block *)(uVar24 * 0x1c + *(int *)(iVar5 + 0xa8));
    if (local_45c[1].key.high == 0) {
      return AUTH_BADCRED;
    }
LAB_41e21c5e:
    uVar26 = *puVar22;
    local_428 = uVar14;
    local_424 = uVar15;
    if (uVar26 == 0) {
      local_420 = puVar22[4];
      local_41c = local_458;
      local_438 = uVar26;
      local_434 = uVar26;
      iVar6 = cbc_crypt(local_45c->c,(char *)&local_428,0x10,1,(char *)&local_438);
    }
    else {
      iVar6 = ecb_crypt(local_45c->c,(char *)&local_428,8,1);
    }
    uVar14 = local_424;
    if (iVar6 < 2) {
      uVar15 = local_428 << 0x18 | (local_428 >> 8 & 0xff) << 0x10 | (local_428 >> 0x10 & 0xff) << 8
               | local_428 >> 0x18;
      puVar10 = (uint *)(local_424 << 0x18 | (local_424 >> 8 & 0xff) << 0x10 |
                         (local_424 >> 0x10 & 0xff) << 8 | local_424 >> 0x18);
      if (*puVar22 == 0) {
        local_44c = local_420 << 0x18 | (local_420 >> 8 & 0xff) << 0x10 |
                    (local_420 >> 0x10 & 0xff) << 8 | local_420 >> 0x18;
        if (local_44c - 1 !=
            (local_41c << 0x18 | (local_41c >> 8 & 0xff) << 0x10 | (local_41c >> 0x10 & 0xff) << 8 |
            local_41c >> 0x18)) {
          return AUTH_BADCRED;
        }
        pcVar11 = (char *)puVar22[1];
        uVar16 = (local_45c->key).high;
        puVar25 = *(u_int32_t **)(iVar5 + 0xa8);
        iVar6 = 0;
        do {
          if (((uVar16 == *puVar25) && (puVar25[1] == (local_45c->key).low)) &&
             (pvVar20 = (void *)puVar25[2], pvVar20 != (void *)0x0)) {
            sVar7 = strlen(pcVar11);
            iVar8 = bcmp(pvVar20,pcVar11,sVar7 + 1);
            if (iVar8 == 0) {
              if (uVar15 == puVar25[4]) {
                bVar28 = puVar10 < (uint *)puVar25[5];
              }
              else if (uVar15 < puVar25[4]) {
                bVar28 = true;
              }
              else {
                bVar28 = false;
              }
              if (bVar28) {
                svcauthdes_stats._4_4_ = svcauthdes_stats._4_4_ + 1;
                return AUTH_REJECTEDCRED;
              }
              sVar1 = (short)iVar6;
              svcauthdes_stats._0_4_ = svcauthdes_stats._0_4_ + 1;
              goto LAB_41e21d32;
            }
          }
          iVar6 = iVar6 + 1;
          puVar25 = puVar25 + 7;
        } while (iVar6 != 0x40);
        uVar24 = *(uint *)(*(int *)(iVar5 + 0xac) + 0xfc);
        sVar1 = (short)uVar24;
        svcauthdes_stats._8_4_ = svcauthdes_stats._8_4_ + 1;
        if (0x40 < (uVar24 & 0xffff)) {
          return AUTH_REJECTEDCRED;
        }
LAB_41e21d32:
        uVar24 = (uint)sVar1;
        if ((uint *)0xf423f < puVar10) {
          return AUTH_BADVERF;
        }
        bVar28 = false;
      }
      else {
        if ((uint *)0xf423f < puVar10) {
          return AUTH_REJECTEDVERF;
        }
        iVar6 = uVar24 * 0x1c + *(int *)(iVar5 + 0xa8);
        uVar26 = *(uint *)(iVar6 + 0x10);
        bVar28 = uVar26 < uVar15;
        if (uVar26 == uVar15) {
          uVar26 = (uint)(puVar10 < *(uint **)(iVar6 + 0x14));
        }
        else {
          if (uVar15 < uVar26) {
            uVar26 = 1;
          }
          if (bVar28) {
            uVar26 = 0;
          }
        }
        if (uVar26 != 0) {
          return AUTH_REJECTEDVERF;
        }
        local_44c = *(uint *)(iVar6 + 0xc);
        bVar28 = true;
      }
      gettimeofday((timeval *)&local_430,(__timezone_ptr_t)0x0);
      if (local_430.n_len - local_44c == uVar15) {
        bVar27 = puVar10 <= local_430.n_bytes;
      }
      else if (local_430.n_len - local_44c < uVar15) {
        bVar27 = false;
      }
      else {
        bVar27 = true;
      }
      if (bVar27) {
        if (!bVar28) {
          return AUTH_BADCRED;
        }
        return AUTH_REJECTEDVERF;
      }
      uVar26 = uVar15 - 1;
      local_428 = uVar26 * 0x1000000 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
                  uVar26 >> 0x18;
      local_424 = uVar14;
      iVar6 = ecb_crypt(local_45c->c,(char *)&local_428,8,0);
      if (iVar6 < 2) {
        puVar17 = (uint *)(__msg->ru).RM_cmb.cb_verf.oa_base;
        puVar23 = (uint *)(uVar24 * 0x1c + *(int *)(iVar5 + 0xa8));
        pSVar21 = __rqst->rq_xprt;
        *puVar17 = local_428;
        puVar17[1] = local_424;
        puVar17[2] = uVar24;
        pcVar9 = (__msg->ru).RM_cmb.cb_verf.oa_base;
        puVar18 = *(uint **)(iVar5 + 0xac);
        (pSVar21->xp_verf).oa_flavor = 3;
        (pSVar21->xp_verf).oa_base = pcVar9;
        (pSVar21->xp_verf).oa_length = (u_int)((int)puVar17 + (0xc - (int)pcVar9));
        puVar23[4] = uVar15;
        puVar23[5] = (uint)puVar10;
        uVar14 = *puVar18;
        *puVar18 = uVar24;
        while (uVar24 != uVar14) {
          puVar18 = puVar18 + 1;
          uVar15 = *puVar18;
          *puVar18 = uVar14;
          uVar14 = uVar15;
        }
        if (*puVar22 != 0) {
          uVar14 = *puVar23;
          uVar15 = puVar23[1];
          uVar24 = puVar23[3];
          puVar22[1] = puVar23[2];
          *puVar22 = 0;
          puVar22[2] = uVar14;
          puVar22[3] = uVar15;
          puVar22[4] = uVar24;
          return AUTH_OK;
        }
        pvVar20 = (void *)puVar23[2];
        puVar22[4] = local_44c;
        puVar22[5] = uVar24;
        if (pvVar20 != (void *)0x0) {
          free(pvVar20);
        }
        pcVar11 = (char *)puVar22[1];
        sVar7 = strlen(pcVar11);
        pvVar20 = malloc(sVar7 + 1);
        puVar23[2] = (uint)pvVar20;
        if (pvVar20 != (void *)0x0) {
          memcpy(pvVar20,pcVar11,sVar7 + 1);
          uVar14 = (local_45c->key).high;
          uVar15 = (local_45c->key).low;
          puVar23[3] = local_44c;
          *puVar23 = uVar14;
          puVar23[1] = uVar15;
          if (puVar23[6] == 0) {
            return AUTH_OK;
          }
          *(undefined4 *)(puVar23[6] + 8) = 0xffffffff;
          return AUTH_OK;
        }
      }
    }
    return AUTH_FAILED;
  default:
    return AUTH_REJECTEDCRED;
  }
  __p = (authunix_parms *)__rqst->rq_clntcred;
  uVar12 = (__msg->ru).RM_cmb.cb_cred.oa_length;
  __p->aup_machname = (char *)(__p + 1);
  __p->aup_gids = &__p[0xb].aup_len;
  xdrmem_create(&local_38,(__msg->ru).RM_cmb.cb_cred.oa_base,uVar12,XDR_DECODE);
  puVar10 = (uint *)(*(local_38.x_ops)->x_inline)(&local_38,uVar12);
  if (puVar10 == (uint *)0x0) {
    bVar4 = xdr_authunix_parms(&local_38,__p);
    if (bVar4 == 0) {
      aVar19 = AUTH_BADCRED;
      local_38.x_op = XDR_FREE;
      xdr_authunix_parms(&local_38,__p);
      goto LAB_41e203b4;
    }
LAB_41e20422:
    uVar12 = (__msg->ru).RM_cmb.cb_verf.oa_length;
    pSVar21 = __rqst->rq_xprt;
    if (uVar12 == 0) {
      (pSVar21->xp_verf).oa_flavor = 0;
      (pSVar21->xp_verf).oa_length = 0;
      aVar19 = AUTH_OK;
    }
    else {
      eVar3 = (__msg->ru).RM_cmb.cb_verf.oa_flavor;
      pcVar9 = (__msg->ru).RM_cmb.cb_verf.oa_base;
      (pSVar21->xp_verf).oa_length = uVar12;
      aVar19 = AUTH_OK;
      (pSVar21->xp_verf).oa_flavor = eVar3;
      (pSVar21->xp_verf).oa_base = pcVar9;
    }
  }
  else {
    uVar15 = *puVar10;
    uVar14 = puVar10[1];
    uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18;
    __p->aup_time =
         uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
         uVar15 >> 0x18;
    if (uVar14 < 0x100) {
      puVar10 = puVar10 + 2;
      memcpy(__p->aup_machname,puVar10,uVar14);
      uVar15 = uVar14 + 3 & 0xfffffffc;
      __p->aup_machname[uVar14] = '\0';
      uVar14 = *(uint *)((int)puVar10 + uVar15);
      __p->aup_uid = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
      uVar14 = *(uint *)((int)puVar10 + uVar15 + 4);
      __p->aup_gid = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
      uVar14 = *(uint *)((int)puVar10 + uVar15 + 8);
      uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
      if (uVar14 < 0x11) {
        __p->aup_len = uVar14;
        if (uVar14 != 0) {
          puVar18 = __p->aup_gids;
          puVar10 = (uint *)((int)puVar10 + uVar15 + 0xc);
          puVar22 = puVar18;
          do {
            uVar24 = *puVar10;
            puVar17 = puVar22 + 1;
            *puVar22 = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8
                       | uVar24 >> 0x18;
            puVar10 = puVar10 + 1;
            puVar22 = puVar17;
          } while (puVar18 + uVar14 != puVar17);
        }
        if (uVar15 + (uVar14 + 5) * 4 <= uVar12) goto LAB_41e20422;
      }
    }
    aVar19 = AUTH_BADCRED;
  }
LAB_41e203b4:
  if ((local_38.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(local_38.x_ops)->x_destroy)(&local_38);
  }
  return aVar19;
}
