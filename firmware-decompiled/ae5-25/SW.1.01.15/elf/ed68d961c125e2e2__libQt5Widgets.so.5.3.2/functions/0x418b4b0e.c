// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_418b4b0e
// 地址：0x418b4b0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418b4b0e(int *param_1)

{
  if (*param_1 == 0) {
    return param_1[1] == 0;
  }
  return false;
}
