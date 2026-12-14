// 功能：信号 0x3（属性 0x21700004）的取数回调，返回缓冲区 0x20006940 和长度 24 字节。
// 名称：FUN_08028888
// 地址：0x8028888
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08028888(undefined4 *param_1)

{
  *param_1 = &DAT_20006940;
  return 0x18;
}
