// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_00077b80
// 地址：0x77b80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00077b80(int param_1,int param_2)

{
  int iVar1;

  if (param_1 < 4) {
    return (param_1 + param_2) * 3;
  }
  if (param_1 < 0xc) {
    iVar1 = param_1 + param_2 * 3 + 6;
  }
  else {
    iVar1 = (param_1 + param_2) * 3 + -0x12;
  }
  return iVar1;
}
