// 功能：功能未能确认；检查条件 param_1 < 0x281。
// 名称：FUN_ram_02e5e294
// 地址：0x2e5e294
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5e294(uint param_1,uint param_2)

{
  int unaff_gp;

  if (param_1 < 0x281) {
    *(ushort *)(*(int *)(unaff_gp + 0x1268) + param_1 * 2) =
         (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
    return 0;
  }
  return 4;
}
