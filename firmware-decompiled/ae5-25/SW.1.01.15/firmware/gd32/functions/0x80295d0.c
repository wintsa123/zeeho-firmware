// 功能：信号 0xa（属性 0x27400027）的取数回调，返回缓冲区 0x20005fa0 和长度 4 字节。
// 名称：FUN_080295d0
// 地址：0x80295d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080295d0(undefined4 *param_1)

{
  _DAT_20005fa0 = (uint)DAT_20007aab;
  *param_1 = &DAT_20005fa0;
  return 4;
}
