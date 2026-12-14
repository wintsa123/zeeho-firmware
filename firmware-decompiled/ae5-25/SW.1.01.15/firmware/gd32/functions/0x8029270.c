// 功能：信号 0x3c（属性 0x21707073）的取数回调，返回缓冲区 0x20006a20 和长度 8 字节。
// 名称：FUN_08029270
// 地址：0x8029270
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08029270(undefined4 *param_1)

{
  *param_1 = &DAT_20006a20;
  return 8;
}
