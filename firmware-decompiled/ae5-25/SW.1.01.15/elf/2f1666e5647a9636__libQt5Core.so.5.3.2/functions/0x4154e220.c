// 功能：功能未能确认；可见对 free 的调用。
// 名称：qHBFreeFace
// 地址：0x4154e220
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHBFreeFace(HB_FaceRec_*) */

void qHBFreeFace(HB_FaceRec_ *param_1)

{
  if (param_1 == (HB_FaceRec_ *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_41546ea4();
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_41541ddc();
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_4153fff2();
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_4153f5de();
  }
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3c));
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    free(*(void **)(param_1 + 0x40));
  }
  free(param_1);
  return;
}
