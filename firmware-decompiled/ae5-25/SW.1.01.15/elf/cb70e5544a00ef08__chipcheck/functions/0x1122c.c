// 功能：功能未能确认；可见对 malloc、printf 的调用。
// 名称：FUN_0001122c
// 地址：0x1122c
// 组件：chipcheck
// 反编译器：Ghidra 12.2

size_t * FUN_0001122c(size_t param_1)

{
  size_t *psVar1;

  psVar1 = malloc(param_1 + 0xc);
  if (psVar1 == (size_t *)0x0) {
    printf("%s ERROR: Allocate skb fails!\n","Feasycom");
    psVar1 = (size_t *)0x0;
  }
  else {
    *psVar1 = param_1;
    psVar1[1] = 0;
    psVar1[2] = (size_t)(psVar1 + 3);
    memset((void *)psVar1[2],0,param_1);
  }
  return psVar1;
}
