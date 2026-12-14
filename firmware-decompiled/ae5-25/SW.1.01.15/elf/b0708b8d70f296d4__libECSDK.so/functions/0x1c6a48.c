// 功能：实现 BN_MONT_CTX_set：设置、写入或发送数据；调用 BN_CTX_start、BN_CTX_get、BN_copy、BN_init、BN_num_bits，操作全局量 LAB_001c6aee，根据条件分支处理，返回处理结果。
// 名称：BN_MONT_CTX_set
// 地址：0x1c6a48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_MONT_CTX_set(BN_MONT_CTX *mont,BIGNUM *mod,BN_CTX *ctx)

{
  BIGNUM *ret;
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  ulong local_3c;
  undefined4 uStack_38;
  BIGNUM local_34;

  if (mod->top == 0) {
    return 0;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  if (ret != (BIGNUM *)0x0) {
    pBVar1 = BN_copy(&mont->N,mod);
    if (pBVar1 != (BIGNUM *)0x0) {
      iVar3 = mod->flags;
      (mont->N).neg = 0;
      if (iVar3 << 0x1d < 0) {
        (mont->N).flags = (mont->N).flags | 4;
      }
      BN_init(&local_34);
      local_34.d = &local_3c;
      local_34.neg = 0;
      local_34.dmax = 2;
      if (mod->flags << 0x1d < 0) {
        local_34.flags = local_34.flags | 4;
      }
      pBVar1 = &mont->RR;
      iVar3 = BN_num_bits(mod);
      uVar4 = iVar3 + 0x3e;
      if (-1 < (int)(iVar3 + 0x1fU)) {
        uVar4 = iVar3 + 0x1fU;
      }
      mont->ri = uVar4 & 0xffffffe0;
      BN_set_word(pBVar1,0);
      iVar3 = BN_set_bit(pBVar1,0x20);
      if (iVar3 != 0) {
        local_3c = *mod->d;
        uStack_38 = 0;
        local_34.top = (int)(local_3c != 0);
        pBVar2 = BN_mod_inverse(ret,pBVar1,&local_34,ctx);
        if ((pBVar2 != (BIGNUM *)0x0) && (iVar3 = BN_lshift(ret,ret,0x20), iVar3 != 0)) {
          if (ret->top == 0) {
            iVar3 = BN_set_word(ret,0xffffffff);
          }
          else {
            iVar3 = BN_sub_word(ret,1);
          }
          if ((iVar3 != 0) && (iVar3 = BN_div(ret,(BIGNUM *)0x0,ret,&local_34,ctx), iVar3 != 0)) {
            if (ret->top < 1) {
              uVar5 = 0;
            }
            else {
              uVar5 = *ret->d;
            }
            mont->n0[0] = uVar5;
            mont->n0[1] = 0;
            BN_set_word(pBVar1,0);
            iVar3 = BN_set_bit(pBVar1,mont->ri << 1);
            if ((iVar3 != 0) &&
               (iVar3 = BN_div((BIGNUM *)0x0,pBVar1,pBVar1,&mont->N,ctx), iVar3 != 0)) {
              iVar3 = (mont->RR).top;
              iVar6 = (mont->N).top;
              if (iVar3 < iVar6) {
                memset((mont->RR).d + iVar3,0,(iVar6 - iVar3) * 4);
              }
              iVar3 = 1;
              (mont->RR).top = iVar6;
              goto LAB_001c6aee;
            }
          }
        }
      }
    }
  }
  iVar3 = 0;
LAB_001c6aee:
  BN_CTX_end(ctx);
  return iVar3;
}
