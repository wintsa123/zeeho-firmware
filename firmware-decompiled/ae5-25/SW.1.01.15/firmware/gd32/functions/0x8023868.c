// 功能：提取限速状态配置的高两位，保留编码 3 按 0 返回。
// 名称：FUN_08023868
// 地址：0x8023868
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023868(void)

{
  byte bVar1;

  bVar1 = DAT_20007ed9 >> 6;
  if (bVar1 == 3) {
    bVar1 = 0;
  }
  return bVar1;
}
