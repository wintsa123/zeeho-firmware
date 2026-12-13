// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_ram_02d7d530
// 地址：0x2d7d530
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7d530(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02dc78dc();
  if (iVar1 == 0) {
    if (param_2 != 0) {
      FUN_ram_02dc74c0();
    }
  }
  else if (param_2 == 0) {
    FUN_ram_02dc74f8();
  }
  return 0;
}
