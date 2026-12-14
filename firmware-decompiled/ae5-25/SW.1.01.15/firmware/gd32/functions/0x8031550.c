// 功能：读取四组里程记录的 起址 0x20000260 的字段，索引越界返回零。0x8039adc 将第 0 组读数保存到保养里程缓存 0x20007b34。
// 名称：FUN_08031550
// 地址：0x8031550
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08031550(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(param_1 * 0x2c + 0x20000260);
  }
  return 0;
}
