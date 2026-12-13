// 功能：功能未能确认；函数体调用了 FUN_00035148。
// 名称：thunk_FUN_00038c60
// 地址：0x3a3e4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void thunk_FUN_00038c60(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x8f8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*(int *)(*piVar1 + 0x14) == param_2) break;
    piVar1 = (int *)piVar1[2];
  }
  FUN_00035148(param_1 + 0x8f8,piVar1,0);
  return;
}
