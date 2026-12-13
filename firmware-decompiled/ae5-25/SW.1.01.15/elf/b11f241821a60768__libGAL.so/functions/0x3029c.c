// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_0003029c
// 地址：0x3029c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003029c(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = DAT_00055550 + 1;
  if (param_1 == 1) {
    DAT_00055550 = iVar1;
    *param_2 = 2;
  }
  else if (param_1 == 2) {
    DAT_00055550 = iVar1;
    *param_2 = 1;
  }
  else {
    if (param_1 != 0) {
      DAT_00055550 = DAT_00055550 + 2;
      return 0xfffffff3;
    }
    DAT_00055550 = iVar1;
    *param_2 = 0;
  }
  DAT_00055550 = DAT_00055550 + 1;
  return 0;
}
