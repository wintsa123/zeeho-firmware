// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_CTX_start、BN_CTX_get、FUN_00090cb4、FUN_0008b72c、FUN_0008b260，操作全局量 LAB_00095fb8、LAB_00095fe8，根据条件分支处理，返回处理结果。
// 名称：FUN_00095f74
// 地址：0x95f74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00095f74(BIGNUM *param_1,BIGNUM *param_2,BN_CTX *param_3)

{
  BIGNUM *pBVar1;
  int iVar2;
  BIGNUM *pBVar3;
  ulong uVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_a0 [128];

  uVar4 = param_2->top;
  if ((int)uVar4 < 1) {
    param_1->top = 0;
    param_1->neg = 0;
    return true;
  }
  BN_CTX_start(param_3);
  if (param_2 == param_1) {
    pBVar3 = BN_CTX_get(param_3);
    pBVar1 = BN_CTX_get(param_3);
    if (pBVar1 != (BIGNUM *)0x0 && pBVar3 != (BIGNUM *)0x0) {
LAB_00095fb8:
      iVar5 = uVar4 << 1;
      iVar2 = FUN_00090cb4(pBVar3,iVar5);
      if (iVar2 != 0) {
        if (uVar4 == 4) {
          FUN_0008b72c(pBVar3->d,param_2->d);
        }
        else if (uVar4 == 8) {
          FUN_0008b260(pBVar3->d,param_2->d);
        }
        else {
          if (0xf < (int)uVar4) {
            iVar2 = BN_num_bits_word(uVar4);
            if (uVar4 == 1 << (iVar2 - 1U & 0xff)) {
              iVar2 = FUN_00090cb4(pBVar1,4 << (iVar2 - 1U & 0xff));
              if (iVar2 != 0) {
                FUN_00095e64(pBVar3->d,param_2->d,uVar4,pBVar1->d);
                goto LAB_00095fe8;
              }
            }
            else {
              iVar2 = FUN_00090cb4(pBVar1,iVar5);
              if (iVar2 != 0) {
                FUN_00095dcc(pBVar3->d,param_2->d,uVar4,pBVar1->d);
                goto LAB_00095fe8;
              }
            }
            goto LAB_00095fa8;
          }
          FUN_00095dcc(pBVar3->d,param_2->d,uVar4,auStack_a0);
        }
LAB_00095fe8:
        pBVar3->top = iVar5;
        pBVar3->neg = 0;
        if (pBVar3 == param_1) {
          bVar6 = true;
        }
        else {
          pBVar3 = BN_copy(param_1,pBVar3);
          bVar6 = pBVar3 != (BIGNUM *)0x0;
        }
        goto LAB_00095faa;
      }
    }
  }
  else {
    pBVar1 = BN_CTX_get(param_3);
    pBVar3 = param_1;
    if (pBVar1 != (BIGNUM *)0x0 && param_1 != (BIGNUM *)0x0) goto LAB_00095fb8;
  }
LAB_00095fa8:
  bVar6 = false;
LAB_00095faa:
  BN_CTX_end(param_3);
  return bVar6;
}
