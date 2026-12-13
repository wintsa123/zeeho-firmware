// 功能：功能未能确认；检查条件 *param_1 == 0x1234。
// 名称：FUN_ram_02e66522
// 地址：0x2e66522
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e66522(short *param_1)

{
  FUN_ram_02e6869e("---------------------------[%s]:%d\n","DRV_StreamBufferFree",100);
  if (*param_1 == 0x1234) {
    FUN_ram_02d1b5ec(param_1);
    return 0;
  }
  return 2;
}
