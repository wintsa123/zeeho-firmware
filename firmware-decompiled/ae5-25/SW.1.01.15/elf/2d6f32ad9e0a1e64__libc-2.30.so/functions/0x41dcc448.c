// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// 名称：argz_append
// 地址：0x41dcc448
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 argz_append(undefined4 *param_1,size_t *param_2,void *param_3,size_t param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t sVar3;

  sVar3 = *param_2;
  pvVar1 = realloc((void *)*param_1,sVar3 + param_4);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0xc;
  }
  else {
    memcpy((void *)(*param_2 + (int)pvVar1),param_3,param_4);
    uVar2 = 0;
    *param_1 = pvVar1;
    *param_2 = sVar3 + param_4;
  }
  return uVar2;
}
