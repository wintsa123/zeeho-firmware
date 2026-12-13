// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// 名称：nl_data_append
// 地址：0x1a55c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_data_append(int *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;

  if (param_3 == 0) {
    return 0;
  }
  pvVar1 = realloc((void *)param_1[1],*param_1 + param_3);
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  if (param_2 == (void *)0x0) {
    memset((void *)(*param_1 + (int)pvVar1),0,param_3);
  }
  else {
    memcpy((void *)(*param_1 + (int)pvVar1),param_2,param_3);
  }
  param_1[1] = (int)pvVar1;
  *param_1 = *param_1 + param_3;
  return 0;
}
