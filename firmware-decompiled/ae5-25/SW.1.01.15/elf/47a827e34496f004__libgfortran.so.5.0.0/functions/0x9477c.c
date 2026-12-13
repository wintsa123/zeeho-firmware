// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf4 处的操作。
// 名称：_gfortran_st_iolength_done
// 地址：0x9477c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_iolength_done(int param_1)

{
  void *pvVar1;
  void *__ptr;

  pvVar1 = *(void **)(param_1 + 0xf4);
  while (__ptr = pvVar1, pvVar1 != (void *)0x0) {
    while( true ) {
      pvVar1 = *(void **)((int)__ptr + 0x30);
      free(*(void **)((int)__ptr + 4));
      if (*(int *)((int)__ptr + 0x1c) == 0) break;
      free(*(void **)((int)__ptr + 0x28));
      free(*(void **)((int)__ptr + 0x2c));
      free(__ptr);
      __ptr = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00091ad6;
    }
    free(__ptr);
  }
LAB_00091ad6:
  *(undefined4 *)(param_1 + 0xf4) = 0;
  return;
}
