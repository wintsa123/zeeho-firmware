// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0007d54c
// 地址：0x7d54c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0007d54c(int *param_1,void *param_2)

{
  for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    if ((void *)param_1[8] != (void *)0x0) {
      memcpy(param_2,(void *)param_1[8],param_1[9]);
      param_2 = (void *)((int)param_2 + param_1[9]);
      free((void *)param_1[8]);
      param_1[8] = 0;
      param_1[9] = 0;
    }
  }
  return param_2;
}
