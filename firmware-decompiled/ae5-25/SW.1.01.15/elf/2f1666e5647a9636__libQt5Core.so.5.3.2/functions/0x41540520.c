// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_41540520
// 地址：0x41540520
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41540520(int *param_1)

{
  if (param_1[1] != 0) {
    FUN_415492fe();
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    FUN_415492fe();
    *param_1 = 0;
  }
  return;
}
