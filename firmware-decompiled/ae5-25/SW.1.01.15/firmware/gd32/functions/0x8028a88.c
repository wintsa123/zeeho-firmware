// 功能：信号 0x36（属性 0x2170960a）的取数回调，返回缓冲区 0x200069e8 和长度 8 字节。
// 名称：FUN_08028a88
// 地址：0x8028a88
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08028a88(undefined4 *param_1)

{
  *param_1 = &DAT_200069e8;
  return 8;
}
