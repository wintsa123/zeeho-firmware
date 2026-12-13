// 功能：功能未能确认。
// 名称：FUN_ram_02e40014
// 地址：0x2e40014
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40014(ushort param_1)

{
  int unaff_gp;

  if (((byte)param_1 < 4) && (param_1 >> 8 < 4)) {
    *(byte *)(unaff_gp + 0xefb) = (byte)param_1;
    *(char *)(unaff_gp + 0xefc) = (char)(param_1 >> 8);
    *(uint *)(*(int *)(unaff_gp + 0xf40) + 0xf0) =
         *(uint *)(*(int *)(unaff_gp + 0xf40) + 0xf0) & 0xfffb | (uint)(param_1 >> 8) << 2;
    return 0;
  }
  return 1;
}
