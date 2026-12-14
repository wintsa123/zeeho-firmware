// 功能：创建环形缓冲：分配元数据结构和元素数组，记录元素数与元素字节宽。
// 名称：WebRtc_CreateBuffer
// 地址：0x8b03c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_CreateBuffer(unsigned int, unsigned int) */

void * WebRtc_CreateBuffer(uint param_1,uint param_2)

{
  void *__ptr;
  void *pvVar1;

  if ((param_2 == 0 || param_1 == 0) || (__ptr = malloc(0x18), __ptr == (void *)0x0)) {
    return (void *)0x0;
  }
  pvVar1 = malloc(param_2 * param_1);
  *(void **)((int)__ptr + 0x14) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    free(__ptr);
    __ptr = (void *)0x0;
  }
  else {
    *(uint *)((int)__ptr + 8) = param_1;
    *(uint *)((int)__ptr + 0xc) = param_2;
  }
  return __ptr;
}
