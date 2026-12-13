// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02dcd422
// 地址：0x2dcd422
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd422(undefined4 *param_1,undefined4 param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_1 = param_2;
  FUN_ram_02e6869e("[CtrlSet] pb_status:%d\n");
  return 1;
}
