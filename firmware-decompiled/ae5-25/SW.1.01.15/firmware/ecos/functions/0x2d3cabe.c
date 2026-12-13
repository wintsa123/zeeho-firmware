// 功能：功能未能确认；调用 FUN_ram_02d35f5e。
// 名称：FUN_ram_02d3cabe
// 地址：0x2d3cabe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3cabe(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                     int param_5,undefined4 param_6)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02d35f5e(param_3,param_1,0,0,
                           (param_4 * (uint)(param_4 < param_5) |
                           param_5 * (uint)(param_5 <= param_4)) - 1,param_4,param_6);
  *param_2 = uVar1;
  return;
}
