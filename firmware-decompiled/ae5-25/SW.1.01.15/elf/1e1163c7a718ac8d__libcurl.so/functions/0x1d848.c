// 功能：功能未能确认；通过 *piVar1 + 0x14 处的函数指针间接调用。
// 名称：FUN_0001d848
// 地址：0x1d848
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001d848(int param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 4);
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  **(undefined4 **)(param_1 + 8) = 0;
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x14))();
  FUN_0001cab0(param_1 + 4,param_2);
  return;
}
