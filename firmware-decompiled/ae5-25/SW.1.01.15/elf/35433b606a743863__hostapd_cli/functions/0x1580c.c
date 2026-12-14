// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001580c
// 地址：0x1580c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_0001580c(void *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)((int)param_1 + -4);
  while( true ) {
    puVar1 = puVar1 + 1;
    if ((void *)*puVar1 == (void *)0x0) break;
    free((void *)*puVar1);
  }
  free(param_1);
  return;
}
