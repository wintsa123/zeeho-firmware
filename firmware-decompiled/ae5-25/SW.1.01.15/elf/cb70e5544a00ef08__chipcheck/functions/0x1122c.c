// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、printf、memset，使用字符串 "%s ERROR: Allocate skb fails! "，根据条件分支处理，读写参数对象字段。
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
