// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
