// 功能：功能未能确认；可见调用方 _gfortran_selected_char_kind。
// 名称：FUN_00022a38
// 地址：0x22a38
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00022a38(int param_1,int param_2)

{
  char *pcVar1;

  pcVar1 = (char *)(param_1 + param_2);
  while ((param_2 != 0 && (pcVar1 = pcVar1 + -1, *pcVar1 == ' '))) {
    param_2 = param_2 + -1;
  }
  return;
}
