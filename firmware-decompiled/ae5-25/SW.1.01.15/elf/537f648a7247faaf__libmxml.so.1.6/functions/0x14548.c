// 功能：功能未能确认；检查条件 *param_1 == 3。
// 名称：mxmlGetReal
// 地址：0x14548
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlGetReal(int *param_1)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 3) {
      return (int)*(undefined8 *)(param_1 + 6);
    }
    if (((*param_1 == 0) && (piVar1 = (int *)param_1[4], piVar1 != (int *)0x0)) && (*piVar1 == 3)) {
      return (int)*(undefined8 *)(piVar1 + 6);
    }
  }
  return 0;
}
