// 功能：功能未能确认；可见对 direct_free、fusion_shfree 的调用。
// 名称：fusion_vector_destroy
// 地址：0x16a1c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_vector_destroy(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    direct_free(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  fusion_shfree();
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
