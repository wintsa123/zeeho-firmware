// 功能：功能未能确认；可见对 fusion_hash_lookup 的调用。
// 名称：fusion_object_get_property
// 地址：0x1527c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_object_get_property(int param_1)

{
  if (*(int *)(param_1 + 0x88) == 0) {
    return;
  }
  fusion_hash_lookup();
  return;
}
