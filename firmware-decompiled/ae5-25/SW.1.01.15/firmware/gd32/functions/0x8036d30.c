// 功能：功能未能确认；写入全局状态 0x200078ee、0x200078f0；调用 0x80188f4；调用方含 0x8036d4c、0x8036dc6。
// 名称：FUN_08036d30
// 地址：0x8036d30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036d30(void)

{
  DAT_200078ee = 0;
  _DAT_200078f0 = 0xffff;
  FUN_080188f4(0x17);
  return;
}
