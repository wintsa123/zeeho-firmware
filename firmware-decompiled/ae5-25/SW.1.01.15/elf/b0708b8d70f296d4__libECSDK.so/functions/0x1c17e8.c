// 功能：实现 BN_cmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x3fffffff，返回处理结果。
// 名称：BN_cmp
// 地址：0x1c17e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_cmp(BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong *puVar4;
  int iVar5;
  int iVar6;
  ulong *puVar7;
  uint uVar8;
  bool bVar9;

  if (a == (BIGNUM *)0x0 || b == (BIGNUM *)0x0) {
    if (a == (BIGNUM *)0x0) {
      return (uint)(b != (BIGNUM *)0x0);
    }
    return -1;
  }
  iVar1 = a->neg;
  if (iVar1 == b->neg) {
    iVar6 = a->top;
    if (iVar1 == 0) {
      iVar1 = -1;
      iVar2 = 1;
    }
    else {
      iVar1 = 1;
      iVar2 = -1;
    }
    if (iVar6 <= b->top) {
      if (b->top <= iVar6) {
        iVar5 = iVar6 + -1;
        if (iVar5 < 0) {
          return 0;
        }
        uVar8 = a->d[iVar5];
        uVar3 = b->d[iVar5];
        if (uVar3 < uVar8) {
          return iVar2;
        }
        if (uVar3 <= uVar8) {
          puVar4 = a->d + iVar6 + 0x3fffffff;
          puVar7 = b->d + iVar6 + 0x3fffffff;
          do {
            bVar9 = iVar5 == 0;
            iVar5 = iVar5 + -1;
            if (bVar9) {
              return 0;
            }
            puVar4 = puVar4 + -1;
            puVar7 = puVar7 + -1;
            if (*puVar7 < *puVar4) {
              return iVar2;
            }
          } while (*puVar7 <= *puVar4);
        }
      }
      iVar2 = iVar1;
    }
  }
  else if (iVar1 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
