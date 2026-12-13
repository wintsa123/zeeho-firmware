// 功能：功能未能确认；函数体调用了 FUN_00047456。
// 名称：xmlListClear
// 地址：0x47668
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlListClear(int *param_1)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)*param_1;
    while ((int *)*param_1 != piVar1) {
      piVar1 = (int *)*piVar1;
      FUN_00047456(param_1[1]);
    }
  }
  return;
}
