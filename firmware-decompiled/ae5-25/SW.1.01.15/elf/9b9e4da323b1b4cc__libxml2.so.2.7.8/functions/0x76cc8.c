// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_00076cc8
// 地址：0x76cc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00076cc8(int *param_1)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      (*xmlFree)();
      return;
    }
    do {
      piVar1 = (int *)*param_1;
      (*xmlFree)(param_1);
      param_1 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}
