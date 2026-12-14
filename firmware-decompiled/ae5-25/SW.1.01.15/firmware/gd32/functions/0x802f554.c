// 功能：CAN 模块就绪时复位相应通道状态，调用 0x802f7c4 处理控制器后通过 0x8031338 通知通道 0。
// 名称：FUN_0802f554
// 地址：0x802f554
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802f554(int param_1)

{
  if (DAT_20006bfc == '\x01') {
    if ((&DAT_20006bfd)[param_1 * 3] != '\0') {
      (&DAT_20006bfd)[param_1 * 3] = 1;
    }
    FUN_0802f7c4();
    FUN_08031338(0);
  }
  return;
}
