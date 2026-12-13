// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：direct_stream_destroy
// 地址：0x1e2d8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_stream_destroy(void *param_1)

{
  int iVar1;

  iVar1 = *(int *)((int)param_1 + 4) + -1;
  *(int *)((int)param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0001b3f4();
    direct_free(param_1);
    return;
  }
  return;
}
