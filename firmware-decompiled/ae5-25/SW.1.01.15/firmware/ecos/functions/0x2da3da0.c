// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02da3da0
// 地址：0x2da3da0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3da0(int param_1)

{
  undefined4 local_14;

  if (param_1 == 0) {
    local_14 = FUN_ram_02da20ea();
  }
  else if ((param_1 == 8) || (param_1 == 1)) {
    FUN_ram_02da4f2a(2,&local_14,1);
    param_1 = 1;
  }
  else {
    if (1 < param_1 - 2U) {
      return 0;
    }
    FUN_ram_02da4f2a(2,&local_14,param_1);
  }
  FUN_ram_02da4d94(1,local_14,param_1);
  return 0;
}
