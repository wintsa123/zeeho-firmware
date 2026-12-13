// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// 名称：sk_new
// 地址：0x1d02c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * sk_new(cmp *cmp)

{
  _STACK *ptr;
  char **ppcVar1;

  ptr = CRYPTO_malloc(0x14,"stack.c",0xa2);
  if (ptr != (_STACK *)0x0) {
    ppcVar1 = CRYPTO_malloc(0x10,"stack.c",0xa4);
    ptr->data = ppcVar1;
    if (ppcVar1 == (char **)0x0) {
      CRYPTO_free(ptr);
      return (_STACK *)0x0;
    }
    *ppcVar1 = (char *)0x0;
    ppcVar1[1] = (char *)0x0;
    ppcVar1[2] = (char *)0x0;
    ppcVar1[3] = (char *)0x0;
    ptr->num = 0;
    ptr->sorted = 0;
    ptr->num_alloc = 4;
    ptr->comp = (_func_290 *)cmp;
  }
  return ptr;
}
