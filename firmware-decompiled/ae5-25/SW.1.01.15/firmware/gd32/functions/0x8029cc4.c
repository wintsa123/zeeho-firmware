// 功能：信号 0x1f（属性 0x21709502）的取数回调，返回缓冲区 0x20005ee0 和长度 32 字节。
// 名称：FUN_08029cc4
// 地址：0x8029cc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08029cc4(undefined4 *param_1)

{
  DAT_20005ee0 = 1;
  *param_1 = &DAT_20005ee0;
  return 0x20;
}
