// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00034aa8
// 地址：0x34aa8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00034aa8(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    DAT_00055558 = DAT_00055558 + 1;
    *param_2 = 0;
  }
  else {
    if (param_1 != 2) {
      DAT_00055558 = DAT_00055558 + 2;
      return 0xfffffff3;
    }
    DAT_00055558 = DAT_00055558 + 1;
    *param_2 = 1;
  }
  DAT_00055558 = DAT_00055558 + 1;
  return 0;
}
