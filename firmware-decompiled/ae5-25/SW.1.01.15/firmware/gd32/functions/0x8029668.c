// 功能：信号 0xf（属性 0x27410028）的取数回调，返回缓冲区 0x20005fa8 和长度 4 字节。
// 名称：FUN_08029668
// 地址：0x8029668
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029668(undefined4 *param_1)

{
  _DAT_20005fa8 = (uint)DAT_20007aad;
  *param_1 = &DAT_20005fa8;
  return 4;
}
