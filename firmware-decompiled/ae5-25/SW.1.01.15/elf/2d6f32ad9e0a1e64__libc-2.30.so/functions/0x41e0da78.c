// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e0d720、FUN_41db7a70、free，操作全局量 DAT_41e4752c，根据条件分支处理。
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
