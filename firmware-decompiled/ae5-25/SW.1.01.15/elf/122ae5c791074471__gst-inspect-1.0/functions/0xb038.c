// 功能：将调用转交给 gst_mini_object_unref。
// 名称：FUN_0000b038
// 地址：0xb038
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b038(undefined4 param_1)

{
  gst_mini_object_unref(param_1);
  return;
}
