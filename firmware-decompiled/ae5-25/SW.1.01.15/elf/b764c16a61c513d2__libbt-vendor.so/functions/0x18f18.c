// 功能：功能未能确认；可见对 ListDeleteNode 的调用。
// 名称：RtbRemoveNode
// 地址：0x18f18
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void RtbRemoveNode(int param_1,undefined4 param_2)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  ListDeleteNode(param_2);
  return;
}
