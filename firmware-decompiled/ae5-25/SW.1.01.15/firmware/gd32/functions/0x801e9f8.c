// 功能：将无效值 0xffff 映射为 0xff，其他值缩放后取低字节写入 0x200018c5。
// 名称：FUN_0801e9f8
// 地址：0x801e9f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801e9f8(uint param_1)

{
  if (param_1 == 0xffff) {
    DAT_200018c5 = 0xff;
  }
  else {
    DAT_200018c5 = (undefined1)(((uint)((ulonglong)param_1 * 0xcccccccd >> 0x20) & 0x3ff) >> 2);
  }
  return;
}
