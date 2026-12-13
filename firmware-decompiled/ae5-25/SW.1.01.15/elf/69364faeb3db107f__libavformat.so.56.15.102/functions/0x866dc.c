// 功能：功能未能确认；可见对 av_free 的调用。
// 名称：FUN_000866dc
// 地址：0x866dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000866dc(int param_1)

{
  FUN_00086348();
  FUN_00096898(param_1 + 0x138);
  av_free(param_1);
  return;
}
