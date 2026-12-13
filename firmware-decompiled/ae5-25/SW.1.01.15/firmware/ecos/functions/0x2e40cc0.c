// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_ram_02e40cc0
// 地址：0x2e40cc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40cc0(byte *param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0xf48);
  if (*param_1 == 0) {
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) & 0xfffffffc;
  }
  else {
    *(uint *)(iVar1 + 0x28) = param_1[4] & 0x1f | (param_1[5] & 0x3f) << 8;
    *(uint *)(iVar1 + 0x2c) = param_1[6] & 0xf | (uint)(byte)(param_1[7] << 4);
    *(uint *)(iVar1 + 0x30) = param_1[10] & 0x3f | (param_1[9] & 0x3f) << 8;
    *(uint *)(iVar1 + 0x24) =
         (uint)(ushort)((ushort)param_1[1] << 0xc) | (param_1[2] & 0xf) << 8 | *param_1 & 1 |
         (uint)(byte)(param_1[3] << 4) | (param_1[8] & 1) << 1;
  }
  return 0;
}
