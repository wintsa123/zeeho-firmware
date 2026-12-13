// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41e0da78
// 地址：0x41e0da78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0da78(undefined4 *param_1)

{
  void *__ptr;

  FUN_41e0d720();
  __ptr = (void *)param_1[6];
  if (__ptr < (void *)param_1[7]) {
    FUN_41db7a70(*param_1,&DAT_41e4752c,(int)param_1[7] - (int)__ptr,__ptr);
    free((void *)param_1[6]);
  }
  else {
    free(__ptr);
  }
  free(param_1);
  return;
}
