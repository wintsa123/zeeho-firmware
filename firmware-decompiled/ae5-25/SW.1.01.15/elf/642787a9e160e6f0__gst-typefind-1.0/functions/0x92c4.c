// 功能：将调用转交给 gst_mini_object_unref。
// 名称：FUN_000092c4
// 地址：0x92c4
// 组件：gst-typefind-1.0
// 反编译器：Ghidra 12.2

void FUN_000092c4(undefined4 param_1)

{
  gst_mini_object_unref(param_1);
  return;
}
