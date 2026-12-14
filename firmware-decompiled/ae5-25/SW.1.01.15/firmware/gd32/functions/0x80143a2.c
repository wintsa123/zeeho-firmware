// 功能：0x8014390 的共享发送尾段。用 ip 恢复通道，沿用 r1 至 r3，调用 0x8016110 后返回其状态。未发现单独调用此段的 BL。
// 名称：FUN_080143a2
// 地址：0x80143a2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080143a2(uint saved_channel,undefined4 *segment,undefined4 extra,short *remaining)

{
  // 共享尾段的通道来自 ip，0x80143a4 恢复 r0，r1 至 r3 保持调用方传值。
  return FUN_08016110(saved_channel,segment,extra,remaining);
}
