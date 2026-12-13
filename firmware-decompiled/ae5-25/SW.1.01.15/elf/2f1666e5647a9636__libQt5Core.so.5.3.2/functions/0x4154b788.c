// 功能：功能未能确认；可见调用方 qHBLoadFace。
// 名称：FUN_4154b788
// 地址：0x4154b788
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154b788(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0xc) != 0) {
    FUN_41546ea4();
  }
  if (*(int *)((int)param_1 + 8) != 0) {
    FUN_41541ddc();
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    FUN_4153fff2();
  }
  if (*(int *)((int)param_1 + 0x2c) != 0) {
    FUN_4153f5de();
  }
  if (*(void **)((int)param_1 + 0x3c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x3c));
  }
  if (*(void **)((int)param_1 + 0x40) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x40));
  }
  free(param_1);
  return;
}
