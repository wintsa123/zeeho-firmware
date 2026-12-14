// 功能：信号 0x5（属性 0x21707402）的取数回调，返回缓冲区 0x20005fc4 和长度 20 字节。
// 名称：FUN_080288fc
// 地址：0x80288fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080288fc(undefined4 *param_1)

{
  _DAT_20005fc4 = _DAT_2000695c;
  _DAT_20005fcc = _DAT_20006964;
  _DAT_20005fc8 = _DAT_20006960;
  _DAT_20005fd0 = FUN_080288a0(_DAT_20006968);
  _DAT_20005fd4 = _DAT_2000696c;
  *param_1 = &DAT_20005fc4;
  return 0x14;
}
