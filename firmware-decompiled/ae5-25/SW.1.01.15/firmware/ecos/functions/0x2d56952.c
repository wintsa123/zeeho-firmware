// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_ram_02d56952
// 地址：0x2d56952
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56952(int param_1,uint param_2,undefined2 *param_3)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    *param_3 = (short)param_2;
    return 0;
  }
  if ((param_2 >> 7 & 1) == 1) {
    uVar1 = FUN_ram_02d553b6();
    return uVar1;
  }
  uVar1 = FUN_ram_02d5523e(param_2 & 0x1f);
  return uVar1;
}
