// 功能：功能未能确认；可见将 0 写入 DAT_000d2b00 的操作。
// 名称：FUN_00018c08
// 地址：0x18c08
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_00018c08(void)

{
  int unaff_r5;
  bool bVar1;

  DAT_000d2b00 = DAT_000d18c0;
  if (DAT_000d18c0 <= DAT_0004188c) {
    DAT_0004188c = DAT_0004188c - DAT_000d18c0;
    DAT_000d2b00 = 0;
    return;
  }
  bVar1 = DAT_0004188c < 0;
  if (bVar1) {
    DAT_0004188c = 0;
    unaff_r5 = DAT_0004188c;
  }
  DAT_000d18c0 = DAT_0004188c;
  if (!bVar1) {
    DAT_000d2b00 = DAT_000d2b00 - DAT_0004188c;
    unaff_r5 = DAT_0004188c;
  }
  DAT_0004188c = 0;
  DAT_000d2b04 = DAT_000d18bc + unaff_r5;
  return;
}
