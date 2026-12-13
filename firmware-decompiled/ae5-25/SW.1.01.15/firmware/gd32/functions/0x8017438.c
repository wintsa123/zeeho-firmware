// 功能：功能未能确认；写入全局状态 0x200008b4、0x200008b5；调用 0x80324ec；调用方含 0x80177ec。
// 名称：FUN_08017438
// 地址：0x8017438
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08017438(void)

{
  DAT_200008b4 = DAT_20000900;
  DAT_200008b5 = DAT_20000908;
  _DAT_200008b8 = _DAT_20000904;
  DAT_200008bc = DAT_2000090c;
  DAT_200008bd = DAT_20000914;
  _DAT_200008c0 = _DAT_20000910;
  FUN_080324ec(0x10);
  return;
}
