// 功能：信号 0x9（属性 0x27400027）的取数回调，返回缓冲区 0x20005fa4 和长度 4 字节。
// 名称：FUN_080295b8
// 地址：0x80295b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080295b8(undefined4 *param_1)

{
  _DAT_20005fa4 = (uint)DAT_20007aaa;
  *param_1 = &DAT_20005fa4;
  return 4;
}
