// 功能：信号 0x27（属性 0x21709510）的取数回调，返回缓冲区 0x20005eac 和长度 4 字节。
// 名称：FUN_08029d58
// 地址：0x8029d58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029d58(undefined4 *param_1)

{
  _DAT_20005eac = 1;
  *param_1 = &DAT_20005eac;
  return 4;
}
