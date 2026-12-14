// 功能：实现 WebRtc_CreateBuffer：初始化、分配或创建对象并建立所需关联；调用 malloc、free，根据条件分支处理，读写参数对象字段，返回处理结果。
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
