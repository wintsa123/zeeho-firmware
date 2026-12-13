// 功能：功能未能确认；检查条件 *param_1 == 1。
// 名称：mxmlSetInteger
// 地址：0x14e74
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetInteger(int *param_1,int param_2)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    if (((*param_1 == 0) && (piVar1 = (int *)param_1[4], piVar1 != (int *)0x0)) && (*piVar1 == 1)) {
      param_1 = piVar1;
    }
    if (*param_1 == 1) {
      param_1[6] = param_2;
      return 0;
    }
  }
  return 0xffffffff;
}
