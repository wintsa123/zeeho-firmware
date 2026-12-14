// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_new、BN_num_bits、bn_expand2、BN_rand_range、ERR_get_next_error_library，使用字符串 "/dev/ubskey"，并访问全局量 LAB_000118b4，根据条件分支处理。
// 名称：FUN_00011634
// 地址：0x11634
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

int FUN_00011634(DH *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  DH_METHOD *pDVar5;
  BIGNUM *pBVar6;
  ulong *puVar7;
  ulong *puVar8;
  BIGNUM *a;
  BIGNUM *pBVar9;
  int iVar10;
  ulong *puVar11;
  ulong *puVar12;
  int local_30;
  int local_2c [2];

  a = param_1->priv_key;
  local_30 = 0;
  local_2c[0] = 0;
  if (a == (BIGNUM *)0x0) {
    a = BN_new();
    if (a == (BIGNUM *)0x0) {
      return 0;
    }
    local_2c[0] = BN_num_bits(param_1->p);
    pBVar9 = param_1->p;
    if (pBVar9->top <= a->dmax) goto LAB_000118b4;
    pBVar9 = bn_expand2(a,pBVar9->top);
    if (pBVar9 == (BIGNUM *)0x0) {
      return 0;
    }
    do {
      pBVar9 = param_1->p;
LAB_000118b4:
      iVar10 = BN_rand_range(a,pBVar9);
      if (iVar10 == 0) {
        return 0;
      }
    } while (a->top == 0);
    iVar10 = BN_num_bits(a);
  }
  else {
    iVar10 = 0;
  }
  pBVar9 = param_1->pub_key;
  if (pBVar9 == (BIGNUM *)0x0) {
    pBVar9 = BN_new();
    if (pBVar9 != (BIGNUM *)0x0) {
      local_30 = BN_num_bits(param_1->p);
      iVar2 = param_1->p->top;
      if ((iVar2 <= pBVar9->dmax) || (pBVar6 = bn_expand2(pBVar9,iVar2), pBVar6 != (BIGNUM *)0x0))
      goto LAB_00011668;
    }
    return 0;
  }
LAB_00011668:
  iVar2 = (*DAT_0001b774)("/dev/ubskey");
  pcVar1 = DAT_0001b77c;
  if (iVar2 < 1) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6f,0x6c,"e_ubsec.c",0x3d5);
    pDVar5 = DH_OpenSSL();
    iVar10 = (*pDVar5->generate_key)(param_1);
    return iVar10;
  }
  puVar7 = a->d;
  puVar12 = param_1->g->d;
  puVar11 = pBVar9->d;
  iVar3 = BN_num_bits(param_1->g);
  puVar8 = param_1->p->d;
  iVar4 = BN_num_bits(param_1->p);
  iVar10 = (*pcVar1)(iVar2,puVar7,local_2c,puVar11,&local_30,puVar12,iVar3,puVar8,iVar4,0,0,iVar10);
  if (iVar10 != 0) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6f,0x6a,"e_ubsec.c",1000);
    (*DAT_0001b778)(iVar2);
    pDVar5 = DH_OpenSSL();
    iVar10 = (*pDVar5->generate_key)(param_1);
    return iVar10;
  }
  (*DAT_0001b778)(iVar2);
  iVar10 = local_30 + 0x1f;
  param_1->pub_key = pBVar9;
  if (iVar10 < 0) {
    iVar10 = local_30 + 0x3e;
  }
  iVar2 = local_2c[0] + 0x1f;
  if (iVar2 < 0) {
    iVar2 = local_2c[0] + 0x3e;
  }
  pBVar9->top = iVar10 >> 5;
  param_1->priv_key = a;
  a->top = iVar2 >> 5;
  return 1;
}
