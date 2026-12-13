// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_41b75f20
// 地址：0x41b75f20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b75f20(size_t *param_1,undefined1 *param_2)

{
  void *pvVar1;
  size_t __size;

  if ((int)*param_1 < (int)(param_1[1] + 1)) {
    if (*param_1 == 0) {
      *param_1 = 1;
    }
    while (__size = *param_1, (int)__size < (int)(param_1[1] + 1)) {
      *param_1 = __size << 1;
    }
    pvVar1 = realloc((void *)param_1[2],__size);
    param_1[2] = (size_t)pvVar1;
  }
  *(undefined1 *)(param_1[2] + param_1[1]) = *param_2;
  param_1[1] = param_1[1] + 1;
  return;
}
