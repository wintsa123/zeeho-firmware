// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
