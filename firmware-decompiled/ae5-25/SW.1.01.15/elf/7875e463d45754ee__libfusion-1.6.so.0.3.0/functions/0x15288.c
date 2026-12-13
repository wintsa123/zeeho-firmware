// 功能：功能未能确认；可见对 fusion_hash_remove、fusion_hash_should_resize 的调用。
// 名称：fusion_object_remove_property
// 地址：0x15288
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_object_remove_property(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0x88) != 0) {
    fusion_hash_remove(*(int *)(param_1 + 0x88),param_2,0,param_3);
    iVar1 = fusion_hash_should_resize(*(undefined4 *)(param_1 + 0x88));
    if (iVar1 != 0) {
      fusion_hash_resize(*(undefined4 *)(param_1 + 0x88));
      return;
    }
  }
  return;
}
