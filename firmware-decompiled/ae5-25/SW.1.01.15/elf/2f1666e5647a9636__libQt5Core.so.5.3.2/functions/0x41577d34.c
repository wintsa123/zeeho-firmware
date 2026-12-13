// 功能：功能未能确认；可见对 qBadAlloc、memcpy 的调用。
// 名称：FUN_41577d34
// 地址：0x41577d34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41577d34(size_t *param_1,size_t param_2,size_t param_3)

{
  void *pvVar1;
  size_t *__src;
  size_t *psVar2;
  size_t __n;

  psVar2 = param_1 + 4;
  __src = (size_t *)param_1[2];
  if (*param_1 != param_3) {
    __n = param_1[1];
    if ((int)param_3 < 0x401) {
      param_1[2] = (size_t)psVar2;
      *param_1 = 0x400;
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
