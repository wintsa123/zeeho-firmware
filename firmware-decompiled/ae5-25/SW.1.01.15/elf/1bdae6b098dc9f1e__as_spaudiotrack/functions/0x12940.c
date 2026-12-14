// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012940
// 地址：0x12940
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void FUN_00012940(int param_1,size_t param_2)

{
  void *__dest;
  size_t __n;
  void *__src;

  *(undefined4 *)(param_1 + 0xc) = 0;
  if ((int)param_2 < 1) {
    if (*(void **)(param_1 + 8) != (void *)0x0) {
      free(*(void **)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  __n = *(size_t *)(param_1 + 0x10);
  if ((int)param_2 <= (int)__n) {
    return;
  }
  __dest = malloc(param_2);
  __src = *(void **)(param_1 + 8);
  if (__dest != (void *)0x0 && __src != (void *)0x0) {
    memcpy(__dest,__src,__n);
    free(__src);
  }
  *(void **)(param_1 + 8) = __dest;
  *(size_t *)(param_1 + 0x10) = param_2;
  return;
}
