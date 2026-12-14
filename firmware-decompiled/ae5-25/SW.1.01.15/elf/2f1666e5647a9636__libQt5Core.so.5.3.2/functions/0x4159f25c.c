// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc、memcpy、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4159f25c
// 地址：0x4159f25c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f25c(size_t *param_1,size_t param_2,size_t param_3)

{
  void *pvVar1;
  size_t *__src;
  size_t *psVar2;
  size_t __n;

  psVar2 = param_1 + 4;
  __src = (size_t *)param_1[2];
  if (*param_1 != param_3) {
    __n = param_1[1];
    if ((int)param_3 < 0x201) {
      param_1[2] = (size_t)psVar2;
      *param_1 = 0x200;
    }
    else {
      pvVar1 = malloc(param_3);
      if (pvVar1 == (void *)0x0) {
        qBadAlloc();
      }
      param_1[2] = (size_t)pvVar1;
      *param_1 = param_3;
    }
    if ((int)param_2 <= (int)__n) {
      __n = param_2;
    }
    param_1[1] = 0;
    memcpy((void *)param_1[2],__src,__n);
    if ((__src != psVar2) && (__src != (size_t *)param_1[2])) {
      free(__src);
    }
  }
  param_1[1] = param_2;
  return;
}
