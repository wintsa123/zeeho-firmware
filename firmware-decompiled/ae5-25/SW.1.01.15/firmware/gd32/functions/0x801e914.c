// 功能：功能未能确认；写入全局状态 0x20001820；调用 0x801e5f8、0x801e780；调用方含 0x8032f34。
// 名称：FUN_0801e914
// 地址：0x801e914
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801e914(void)

{
  _DAT_20001820 = _DAT_20001820 + 1;
  FUN_0801e5f8(0x20000148);
  FUN_0801e780(0x2000016c);
  return;
}
