// 功能：功能未能确认。
// 名称：FUN_00035b58
// 地址：0x35b58
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00035b58(int param_1)

{
  int *piVar1;

  piVar1 = (int *)DAT_0007ace0;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    if (((piVar1[1] == param_1) && (piVar1[0x16] == *(int *)(param_1 + 0x58))) &&
       (piVar1[0x17] == *(int *)(param_1 + 0x5c))) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}
