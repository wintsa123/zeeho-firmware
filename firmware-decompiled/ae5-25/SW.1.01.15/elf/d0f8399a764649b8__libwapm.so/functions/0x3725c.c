// 功能：功能未能确认；可见对 malloc、free 的调用。
// 名称：WebRtc_CreateBuffer
// 地址：0x3725c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_CreateBuffer(undefined4 *param_1,int param_2,int param_3)

{
  void *__ptr;
  void *pvVar1;

  if ((param_1 != (undefined4 *)0x0) && (__ptr = malloc(0x18), __ptr != (void *)0x0)) {
    *param_1 = __ptr;
    pvVar1 = malloc(param_3 * param_2);
    *(void **)((int)__ptr + 0x14) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      *(int *)((int)__ptr + 8) = param_2;
      *(int *)((int)__ptr + 0xc) = param_3;
      return 0;
    }
    free(__ptr);
  }
  return 0xffffffff;
}
