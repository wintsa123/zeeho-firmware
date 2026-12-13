// 功能：功能未能确认；检查 param_1 == 0；调用方含 0x802049a。
// 名称：FUN_08020472
// 地址：0x8020472
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08020472(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 10) == '\x02') {
    return 0;
  }
  iVar1 = (int)*(short *)(param_1 + 4);
  if (iVar1 <= *(short *)(param_1 + 6)) {
    iVar1 = iVar1 + (uint)*(ushort *)(param_1 + 8);
  }
  return iVar1 - *(short *)(param_1 + 6) & 0xffff;
}
