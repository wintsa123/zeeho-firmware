// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e2c320
// 地址：0x2e2c320
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c320(byte *param_1)

{
  if ((_DAT_ram_9c007880 >> 8 & 1) == (_DAT_ram_9c007880 >> 7 & 1)) {
    FUN_ram_02e6869e("[TCON][%s:%d] value error\n","Hal_TCON_GET_RGBData_Inverse",0x138);
  }
  *param_1 = (byte)(_DAT_ram_9c007880 >> 7) & 1;
  return;
}
