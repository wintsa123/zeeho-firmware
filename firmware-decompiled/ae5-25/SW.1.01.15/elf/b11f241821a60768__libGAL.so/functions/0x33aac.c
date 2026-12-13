// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00033aac
// 地址：0x33aac
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00033aac(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    DAT_00055554 = DAT_00055554 + 1;
    *param_2 = 0;
  }
  else {
    if (param_1 != 1) {
      DAT_00055554 = DAT_00055554 + 2;
      return 0xfffffff3;
    }
    DAT_00055554 = DAT_00055554 + 1;
    *param_2 = 2;
  }
  DAT_00055554 = DAT_00055554 + 1;
  return 0;
}
