// 功能：返回表达式 (uint)**(ushort **)(param_2 + 4) << 0x10 | 3 的值。
// 名称：nfqueue_tg
// 地址：0xc064e644
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nfqueue_tg(undefined4 param_1,int param_2)

{
  return (uint)**(ushort **)(param_2 + 4) << 0x10 | 3;
}
