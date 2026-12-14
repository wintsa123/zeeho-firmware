// 功能：从三个配置读取入口合成 0x20006a28 和 0x20006a29 的位域，依次写入高两位、低两位和下一字节的高三位，供 0x80292d8 取数。
// 名称：FUN_0802927c
// 地址：0x802927c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802927c(void)

{
  char cVar1;
  byte bVar2;

  cVar1 = entry_080238e8();
  DAT_20006a28 = DAT_20006a28 & 0x3f | cVar1 << 6;
  bVar2 = FUN_080221d0();
  DAT_20006a28 = DAT_20006a28 & 0xfc | bVar2 & 3;
  cVar1 = FUN_0802376c();
  DAT_20006a29 = DAT_20006a29 & 0x1f | cVar1 << 5;
  return;
}
