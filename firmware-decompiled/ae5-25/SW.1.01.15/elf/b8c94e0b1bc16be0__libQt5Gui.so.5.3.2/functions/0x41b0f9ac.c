// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_41b0f9ac
// 地址：0x41b0f9ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0f9ac(int *param_1,int param_2)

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
      pvVar1 = malloc(param_2 << 3);
      *param_1 = param_2;
      param_1[2] = (int)pvVar1;
    }
    if (param_2 <= iVar2) {
      iVar2 = param_2;
    }
    param_1[1] = 0;
    memcpy((void *)param_1[2],__src,iVar2 << 3);
    if ((param_1 + 4 != __src) && (__src != (int *)param_1[2])) {
      free(__src);
    }
  }
  param_1[1] = param_2;
  return;
}
