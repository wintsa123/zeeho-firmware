// 功能：实现 BN_cmp：处理相关业务逻辑；操作全局量 LAB_000904da，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_cmp
// 地址：0x90464
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_cmp(BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  ulong *puVar4;
  int iVar5;
  int iVar6;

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
      if (iVar6 < b->top) {
LAB_000904da:
        iVar2 = iVar1;
      }
      else {
        iVar5 = iVar6 + -1;
        if (-1 < iVar5) {
          puVar3 = a->d + iVar6;
          puVar4 = b->d + iVar6;
          do {
            puVar3 = puVar3 + -1;
            iVar5 = iVar5 + -1;
            puVar4 = puVar4 + -1;
            if (*puVar4 < *puVar3) {
              return iVar2;
            }
            if (*puVar3 < *puVar4) goto LAB_000904da;
          } while (iVar5 != -1);
        }
        iVar2 = 0;
      }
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
