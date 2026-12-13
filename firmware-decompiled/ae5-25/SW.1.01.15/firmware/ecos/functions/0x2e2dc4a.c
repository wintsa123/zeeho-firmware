// 功能：功能未能确认；调用 FUN_ram_02e2bf70、FUN_ram_02e2bfda。
// 名称：FUN_ram_02e2dc4a
// 地址：0x2e2dc4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2dc4a(uint param_1,byte *param_2,byte *param_3)

{
  FUN_ram_02e2bf70();
  *param_2 = (byte)((int)(uint)DAT_ram_9c007a00 >> (param_1 & 0x1f)) & 1;
  *param_3 = (byte)((int)(uint)DAT_ram_9c007a01 >> (param_1 & 0x1f)) & 1;
  FUN_ram_02e2bfda();
  return;
}
