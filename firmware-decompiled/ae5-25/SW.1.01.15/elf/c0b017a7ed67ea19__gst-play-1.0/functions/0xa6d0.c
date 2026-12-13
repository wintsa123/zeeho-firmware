// 功能：调用 gst_mini_object_ref 并返回其结果。
// 名称：FUN_0000a6d0
// 地址：0xa6d0
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000a6d0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = gst_mini_object_ref(param_1);
  return uVar1;
}
