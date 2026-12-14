// 功能：实现 BN_add_word：设置、写入或发送数据；调用 BN_set_word、BN_sub_word、CARRY4、bn_expand2，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_add_word
// 地址：0x1c43dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_add_word(BIGNUM *a,ulong w)

{
  BIGNUM *pBVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  bool bVar6;

  if (w != 0) {
    iVar2 = a->top;
    if (iVar2 == 0) {
      iVar2 = BN_set_word(a,w);
      return iVar2;
    }
    if (a->neg != 0) {
      a->neg = 0;
      iVar2 = BN_sub_word(a,w);
      if (a->top == 0) {
        return iVar2;
      }
      a->neg = (uint)(a->neg == 0);
      return iVar2;
    }
    iVar5 = 0;
    while (iVar5 < iVar2) {
      uVar3 = a->d[iVar5];
      bVar6 = CARRY4(uVar3,w);
      uVar4 = uVar3 + w;
      w = 1;
      a->d[iVar5] = uVar4;
      if (!bVar6) {
        return 1;
      }
      iVar5 = iVar5 + 1;
      iVar2 = a->top;
    }
    if (iVar2 == iVar5) {
      if (a->dmax <= iVar2) {
        pBVar1 = bn_expand2(a,iVar2 + 1);
        if (pBVar1 == (BIGNUM *)0x0) {
          return 0;
        }
        iVar2 = a->top;
      }
      a->top = iVar2 + 1;
      a->d[iVar5] = w;
      return 1;
    }
  }
  return 1;
}
