// 功能：功能未能确认；调用 FUN_ram_02d1ad52。
// 名称：FUN_ram_02dc517e
// 地址：0x2dc517e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc517e(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xfffffffe;
  }
  param_1[1] = 0;
  *param_1 = 0;
  FUN_ram_02d1ad52(param_1[0xc2]);
  return 0;
}
