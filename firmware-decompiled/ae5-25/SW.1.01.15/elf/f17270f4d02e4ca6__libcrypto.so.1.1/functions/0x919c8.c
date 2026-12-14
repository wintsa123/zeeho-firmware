// 功能：实现 BN_MONT_CTX_set：设置、写入或发送数据；调用 BN_is_zero、BN_CTX_start、BN_CTX_get、BN_copy、BN_get_flags，操作全局量 LAB_00091b66，根据条件分支处理，返回处理结果。
// 名称：BN_MONT_CTX_set
// 地址：0x919c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_MONT_CTX_set(BN_MONT_CTX *mont,BIGNUM *mod,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *ret;
  BIGNUM *pBVar2;
  int iVar3;
  uint uVar4;
  BIGNUM *pBVar5;
  ulong *puVar6;
  ulong uVar7;
  BIGNUM *a;
  bool bVar8;
  ulong local_48;
  ulong local_44;
  BIGNUM local_40;

  iVar1 = BN_is_zero(mod);
  if (iVar1 != 0) {
    return 0;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  iVar1 = 0;
  if (ret != (BIGNUM *)0x0) {
    a = &mont->N;
    pBVar2 = BN_copy(a,mod);
    if (pBVar2 != (BIGNUM *)0x0) {
      iVar3 = BN_get_flags(mod,4);
      if (iVar3 != 0) {
        BN_set_flags(a,4);
      }
      (mont->N).neg = 0;
      FUN_00090344(&local_40);
      local_40.d = &local_48;
      local_40.dmax = 2;
      local_40.neg = 0;
      iVar3 = BN_get_flags(mod,4);
      if (iVar3 != 0) {
        BN_set_flags(&local_40,4);
      }
      iVar3 = BN_num_bits(mod);
      uVar4 = iVar3 + 0x1fU;
      if ((int)(iVar3 + 0x1fU) < 0) {
        uVar4 = iVar3 + 0x3e;
      }
      pBVar2 = &mont->RR;
      mont->ri = uVar4 & 0xffffffe0;
      BN_set_word(pBVar2,0);
      iVar3 = BN_set_bit(pBVar2,0x40);
      if (iVar3 != 0) {
        local_48 = *mod->d;
        local_40.top = (int)(local_48 != 0);
        if (mod->top < 2) {
          local_44 = 0;
        }
        else {
          local_44 = mod->d[1];
          if (local_44 != 0) {
            local_40.top = 2;
          }
        }
        iVar3 = BN_is_one(&local_40);
        if (iVar3 == 0) {
          pBVar5 = BN_mod_inverse(ret,pBVar2,&local_40,ctx);
          if (pBVar5 == (BIGNUM *)0x0) goto LAB_00091b66;
        }
        else {
          BN_set_word(ret,0);
        }
        iVar3 = BN_lshift(ret,ret,0x40);
        if (iVar3 != 0) {
          iVar3 = BN_is_zero(ret);
          if (iVar3 == 0) {
            iVar3 = BN_sub_word(ret,1);
            if (iVar3 == 0) goto LAB_00091b66;
          }
          else {
            if ((ret->dmax < 1) && (iVar3 = FUN_00090b70(ret,1), iVar3 == 0)) goto LAB_00091b66;
            puVar6 = ret->d;
            ret->neg = 0;
            puVar6[0] = 0xff;
            puVar6[1] = 0;
            ret->top = 2;
          }
          iVar3 = BN_div(ret,(BIGNUM *)0x0,ret,&local_40,ctx);
          if (iVar3 != 0) {
            uVar7 = ret->top;
            if ((int)uVar7 < 1) {
              uVar7 = 0;
              mont->n0[0] = 0;
            }
            else {
              puVar6 = ret->d;
              bVar8 = uVar7 == 1;
              if (bVar8) {
                uVar7 = 0;
              }
              mont->n0[0] = *puVar6;
              if (!bVar8) {
                uVar7 = puVar6[1];
              }
            }
            mont->n0[1] = uVar7;
            BN_set_word(pBVar2,0);
            iVar3 = BN_set_bit(pBVar2,mont->ri << 1);
            if ((iVar3 != 0) && (iVar3 = BN_div((BIGNUM *)0x0,pBVar2,pBVar2,a,ctx), iVar3 != 0)) {
              iVar1 = (mont->RR).top;
              iVar3 = (mont->N).top;
              if (iVar1 < iVar3) {
                memset((mont->RR).d + iVar1,0,(iVar3 - iVar1) * 4);
              }
              iVar1 = 1;
              (mont->RR).top = iVar3;
            }
          }
        }
      }
    }
  }
LAB_00091b66:
  BN_CTX_end(ctx);
  return iVar1;
}
