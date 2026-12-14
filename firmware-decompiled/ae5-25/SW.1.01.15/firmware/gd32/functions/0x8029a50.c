// 功能：信号 0x19（属性 0x21109001）的取数回调，返回缓冲区 0x20007cbc 和长度 20 字节。
// 名称：FUN_08029a50
// 地址：0x8029a50
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08029a50(undefined4 *param_1)

{
  *param_1 = &DAT_20007cbc;
  return 0x14;
}
