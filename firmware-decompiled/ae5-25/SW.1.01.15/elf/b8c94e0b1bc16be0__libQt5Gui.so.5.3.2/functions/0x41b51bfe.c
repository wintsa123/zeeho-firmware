// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b51bfe
// 地址：0x41b51bfe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b51bfe(size_t *param_1,size_t param_2,size_t param_3)

{
  void *pvVar1;
  size_t *__src;
  size_t __n;

  __src = (size_t *)param_1[2];
  if (*param_1 != param_3) {
    __n = param_1[1];
    if ((int)param_3 < 0x101) {
      param_1[2] = (size_t)(param_1 + 4);
      *param_1 = 0x100;
    }
    else {
      pvVar1 = malloc(param_3);
      *param_1 = param_3;
      param_1[2] = (size_t)pvVar1;
    }
    if ((int)param_2 <= (int)__n) {
      __n = param_2;
    }
    param_1[1] = 0;
    memcpy((void *)param_1[2],__src,__n);
    if ((param_1 + 4 != __src) && ((size_t *)param_1[2] != __src)) {
      free(__src);
    }
  }
  param_1[1] = param_2;
  return;
}
