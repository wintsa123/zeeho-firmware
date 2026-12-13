// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：BN_copy
// 地址：0x90cc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * BN_copy(BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  BIGNUM *pBVar2;
  int iVar3;

  pBVar2 = a;
  if ((a != b) && (iVar1 = FUN_00090cb4(a,b->top), pBVar2 = (BIGNUM *)0x0, iVar1 != 0)) {
    iVar1 = b->top;
    if (iVar1 < 1) {
      iVar3 = b->neg;
      a->top = iVar1;
      a->neg = iVar3;
      pBVar2 = a;
    }
    else {
      memcpy(a->d,b->d,iVar1 << 2);
      iVar1 = b->neg;
      a->top = b->top;
      a->neg = iVar1;
      pBVar2 = a;
    }
  }
  return pBVar2;
}
