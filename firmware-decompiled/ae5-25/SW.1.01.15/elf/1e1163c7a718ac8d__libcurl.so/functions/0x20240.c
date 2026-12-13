// 功能：功能未能确认；函数体调用了 FUN_0001eba0。
// 名称：FUN_00020240
// 地址：0x20240
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00020240(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    FUN_0001eba0(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
