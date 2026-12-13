// 功能：功能未能确认；检查条件 *param_1 != 2。
// 名称：mxmlGetOpaque
// 地址：0x1451c
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlGetOpaque(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 != 2) {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = (int *)param_1[4];
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (*param_1 != 2) {
      return 0;
    }
  }
  return param_1[6];
}
