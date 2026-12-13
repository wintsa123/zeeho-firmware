// 功能：功能未能确认；检查条件 *param_1 == 4。
// 名称：mxmlGetText
// 地址：0x1456e
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlGetText(int *param_1,int *param_2)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 4) {
      if (param_2 != (int *)0x0) {
        *param_2 = param_1[6];
      }
      return param_1[7];
    }
    if (((*param_1 == 0) && (piVar1 = (int *)param_1[4], piVar1 != (int *)0x0)) && (*piVar1 == 4)) {
      if (param_2 != (int *)0x0) {
        *param_2 = piVar1[6];
      }
      return piVar1[7];
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  return 0;
}
