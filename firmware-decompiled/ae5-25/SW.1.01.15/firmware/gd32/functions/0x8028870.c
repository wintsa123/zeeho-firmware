// 功能：信号 0x1（属性 0x21707401）的取数回调，返回缓冲区 0x20006910 和长度 24 字节。
// 名称：FUN_08028870
// 地址：0x8028870
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08028870(undefined4 *param_1)

{
  *param_1 = &DAT_20006910;
  return 0x18;
}
