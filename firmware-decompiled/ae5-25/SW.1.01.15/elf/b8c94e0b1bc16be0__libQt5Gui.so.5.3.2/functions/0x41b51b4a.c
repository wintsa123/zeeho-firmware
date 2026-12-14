// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b51b4a
// 地址：0x41b51b4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b51b4a(int *param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *__src;

  __src = (int *)param_1[2];
  iVar3 = param_1[1];
  if (param_2 <= param_1[1]) {
    iVar3 = param_2;
  }
  if (*param_1 != param_3) {
    if (param_3 < 0x101) {
      param_1[2] = (int)(param_1 + 4);
      *param_1 = 0x100;
    }
    else {
      pvVar1 = malloc(param_3 << 3);
      *param_1 = param_3;
      param_1[2] = (int)pvVar1;
    }
    param_1[1] = 0;
    memcpy((void *)param_1[2],__src,iVar3 << 3);
  }
  param_1[1] = iVar3;
  if ((__src != param_1 + 4) && (__src != (int *)param_1[2])) {
    free(__src);
  }
  while (iVar3 = param_1[1], iVar3 < param_2) {
    iVar2 = param_1[2];
    param_1[1] = iVar3 + 1;
    *(undefined4 *)(iVar2 + iVar3 * 8) = 0;
    *(undefined4 *)(iVar2 + iVar3 * 8 + 4) = 0;
  }
  return;
}
