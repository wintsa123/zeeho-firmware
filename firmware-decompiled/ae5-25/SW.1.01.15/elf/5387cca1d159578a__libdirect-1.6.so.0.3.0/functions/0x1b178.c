// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b178
// 地址：0x1b178
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0001b178(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (0 < param_2) {
    puVar2 = param_1;
    do {
      if ((void *)*puVar2 != (void *)0x0) {
        direct_free((void *)*puVar2);
      }
      if ((void *)puVar2[10] != (void *)0x0) {
        direct_free((void *)puVar2[10]);
      }
      puVar1 = puVar2 + 0xc;
      puVar2 = puVar2 + 0xe;
      if ((void *)*puVar1 != (void *)0x0) {
        direct_free((void *)*puVar1);
      }
    } while (puVar2 != param_1 + param_2 * 0xe);
  }
  direct_free(param_1);
  return;
}
