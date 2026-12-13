// 功能：功能未能确认；可见对 free 的调用。
// 名称：QRinput_free
// 地址：0x41ea8c96
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRinput_free(void *param_1)

{
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 8);
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x10);
    FUN_41ea8b86();
  }
  free(param_1);
  return;
}
