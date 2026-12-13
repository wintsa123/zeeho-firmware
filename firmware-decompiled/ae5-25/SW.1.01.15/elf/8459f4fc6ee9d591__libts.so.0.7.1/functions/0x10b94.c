// 功能：功能未能确认；可见对 dlclose、close 的调用。
// 名称：ts_close
// 地址：0x10b94
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

int ts_close(int *param_1)

{
  code *pcVar1;
  void *pvVar2;
  void *__ptr;
  int iVar3;

  pvVar2 = (void *)param_1[1];
  while (__ptr = pvVar2, pvVar2 != (void *)0x0) {
    while( true ) {
      pvVar2 = *(void **)((int)__ptr + 4);
      iVar3 = *(int *)((int)__ptr + 8);
      pcVar1 = *(code **)(*(int *)((int)__ptr + 0xc) + 8);
      if (pcVar1 == (code *)0x0) {
        free(__ptr);
      }
      else {
        (*pcVar1)();
      }
      if (iVar3 == 0) break;
      dlclose(iVar3);
      __ptr = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_00010bb8;
    }
  }
LAB_00010bb8:
  iVar3 = close(*param_1);
  free(param_1);
  return iVar3;
}
