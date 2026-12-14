// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b0fa0c
// 地址：0x41b0fa0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0fa0c(int *param_1,int param_2)

{
  void *pvVar1;
  int *__src;
  int iVar2;

  __src = (int *)param_1[2];
  if (*param_1 < param_2) {
    iVar2 = param_1[1];
    if (param_2 < 0x101) {
      param_1[2] = (int)(param_1 + 4);
      *param_1 = 0x100;
    }
    else {
      pvVar1 = malloc(param_2 << 2);
      *param_1 = param_2;
      param_1[2] = (int)pvVar1;
    }
    if (param_2 <= iVar2) {
      iVar2 = param_2;
    }
    param_1[1] = 0;
    memcpy((void *)param_1[2],__src,iVar2 << 2);
    if ((param_1 + 4 != __src) && (__src != (int *)param_1[2])) {
      free(__src);
    }
  }
  param_1[1] = param_2;
  return;
}
