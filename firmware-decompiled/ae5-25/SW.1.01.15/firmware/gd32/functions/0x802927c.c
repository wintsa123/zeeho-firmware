// 功能：功能未能确认；写入全局状态 0x20006a28、0x20006a29；调用 0x80238e8、0x80221d0、0x802376c。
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
