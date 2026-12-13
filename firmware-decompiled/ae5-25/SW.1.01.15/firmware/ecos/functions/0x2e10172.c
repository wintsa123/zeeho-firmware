// 功能：功能未能确认；调用 FUN_ram_02e100c8。
// 名称：FUN_ram_02e10172
// 地址：0x2e10172
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e10172(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 local_19;

  local_19 = 0;
  FUN_ram_02e100c8(param_1,param_3,param_2,&local_19);
  *param_4 = *(undefined4 *)(param_1 + 0x154);
  return 0;
}
