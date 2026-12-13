// 功能：功能未能确认。
// 名称：FUN_0002fad0
// 地址：0x2fad0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fad0(int param_1,int *param_2)

{
  if (((param_1 == 1) || (param_1 == 2)) || (param_1 == 0)) {
    DAT_00055550 = DAT_00055550 + 1;
    *param_2 = param_1;
    DAT_00055550 = DAT_00055550 + 1;
    return 0;
  }
  DAT_00055550 = DAT_00055550 + 2;
  return 0xfffffff3;
}
