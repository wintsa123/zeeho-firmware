// 功能：功能未能确认。
// 名称：FUN_ram_02e04174
// 地址：0x2e04174
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e04174(int param_1,int *param_2,int param_3)

{
  param_2 = (int *)*param_2;
  while( true ) {
    if (param_2 == (int *)param_1) {
      return 0;
    }
    if (param_2[3] == param_3) break;
    param_2 = (int *)*param_2;
  }
  return (int)param_2;
}
