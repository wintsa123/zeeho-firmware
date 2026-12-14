// 功能：向IPv6报文插入一个扩展头：skb_push腾出头部空间并用memcpy写入下一首部类型与头内容。
// 名称：ipv6_push_exthdr
// 地址：0xc06b8004
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_push_exthdr(undefined4 param_1,undefined1 *param_2,undefined1 param_3,void *param_4)

{
  undefined1 *__dest;

  __dest = (undefined1 *)skb_push(param_1,(*(byte *)((int)param_4 + 1) + 1) * 8);
  mmiocpy(__dest,param_4,(*(byte *)((int)param_4 + 1) + 1) * 8);
  *__dest = *param_2;
  *param_2 = param_3;
  return;
}
