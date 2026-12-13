// 功能：将调用转交给 RtbAllocate。
// 名称：skb_alloc
// 地址：0x19138
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void skb_alloc(undefined4 param_1)

{
  RtbAllocate(param_1,0);
  return;
}
