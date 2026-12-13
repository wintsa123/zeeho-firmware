// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：skb_get_data
// 地址：0x1c498
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 skb_get_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
