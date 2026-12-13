// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0004c42e
// 地址：0x4c42e
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0004c42e(size_t *param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    memcpy((void *)*param_2,(void *)param_1[2],*param_1);
    *param_2 = *param_1 + *param_2;
  }
  return *param_1;
}
