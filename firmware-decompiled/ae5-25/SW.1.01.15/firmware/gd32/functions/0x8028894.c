// 功能：信号 0x4（属性 0x21700002）的取数回调，返回缓冲区 0x20006958 和长度 4 字节。
// 名称：FUN_08028894
// 地址：0x8028894
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08028894(undefined4 *param_1)

{
  *param_1 = &DAT_20006958;
  return 4;
}
