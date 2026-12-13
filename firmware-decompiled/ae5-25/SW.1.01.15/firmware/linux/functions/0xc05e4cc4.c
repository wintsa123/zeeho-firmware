// 功能：功能未能确认。
// 名称：input_handler_for_each_handle
// 地址：0xc05e4cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_handler_for_each_handle(int param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x30);
  while( true ) {
    if ((int *)(param_1 + 0x30) == piVar2) {
      return 0;
    }
    iVar1 = (*param_3)(piVar2 + -7,param_2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}
