// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc、memcpy、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41557f58
// 地址：0x41557f58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_41557f58(size_t *param_1,ushort *param_2,ushort *param_3)

{
  void *pvVar1;
  undefined1 *puVar2;
  size_t __size;
  size_t *__src;
  size_t *psVar3;
  size_t __n;

  __src = (size_t *)param_1[2];
  psVar3 = param_1 + 4;
  __size = ((int)param_3 - (int)param_2 >> 1) + 1;
  if ((int)*param_1 < (int)__size) {
    __n = param_1[1];
    if ((int)__size < 0x41) {
      param_1[2] = (size_t)psVar3;
      *param_1 = 0x40;
    }
    else {
      pvVar1 = malloc(__size);
      if (pvVar1 == (void *)0x0) {
        qBadAlloc();
      }
      param_1[2] = (size_t)pvVar1;
      *param_1 = __size;
    }
    if ((int)__size <= (int)__n) {
      __n = __size;
    }
    param_1[1] = 0;
    memcpy((void *)param_1[2],__src,__n);
    if ((psVar3 != __src) && (__src != (size_t *)param_1[2])) {
      free(__src);
    }
  }
  param_1[1] = __size;
  puVar2 = (undefined1 *)param_1[2];
  while( true ) {
    if (param_2 == param_3) {
      *puVar2 = 0;
      return (ushort *)0x0;
    }
    if (0x7e < *param_2) break;
    *puVar2 = (char)*param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  return param_2;
}
