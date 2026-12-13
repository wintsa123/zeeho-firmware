// 功能：功能未能确认；调用 FUN_ram_02e36480。
// 名称：FUN_ram_02e43820
// 地址：0x2e43820
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43820(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint local_20 [2];
  int local_18;

  if (1 < param_2) {
    return 6;
  }
  local_20[0] = param_2;
  FUN_ram_02e36480(local_20);
  if (local_18 == 1) {
    uVar1 = 0x19;
  }
  else {
    uVar1 = 0x8000001e;
  }
  *param_1 = uVar1;
  return 0;
}
