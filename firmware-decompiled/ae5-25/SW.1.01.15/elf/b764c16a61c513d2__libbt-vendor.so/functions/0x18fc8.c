// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：RtbGetQueueLen
// 地址：0x18fc8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 RtbGetQueueLen(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
