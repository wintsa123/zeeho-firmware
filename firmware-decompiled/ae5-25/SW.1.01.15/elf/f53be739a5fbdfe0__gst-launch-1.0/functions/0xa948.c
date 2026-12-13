// 功能：将调用转交给 gst_mini_object_unref。
// 名称：FUN_0000a948
// 地址：0xa948
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a948(undefined4 param_1)

{
  gst_mini_object_unref(param_1);
  return;
}
