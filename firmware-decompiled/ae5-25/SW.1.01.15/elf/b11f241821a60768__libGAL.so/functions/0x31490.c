// 功能：功能未能确认。
// 名称：FUN_00031490
// 地址：0x31490
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00031490(int param_1,int *param_2)

{
  if ((param_1 == 0) || (param_1 == 1)) {
    DAT_00055550 = DAT_00055550 + 1;
    *param_2 = param_1;
    DAT_00055550 = DAT_00055550 + 1;
    return 0;
  }
  DAT_00055550 = DAT_00055550 + 2;
  return 0xfffffff3;
}
