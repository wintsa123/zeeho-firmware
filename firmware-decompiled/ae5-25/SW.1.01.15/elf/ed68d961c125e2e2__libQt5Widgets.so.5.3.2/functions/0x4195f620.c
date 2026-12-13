// 功能：功能未能确认；检查 *param_1 与掩码 0x7fffffff 按位与的结果是否为零。
// 名称：FUN_4195f620
// 地址：0x4195f620
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4195f620(uint *param_1)

{
  if ((*param_1 & 0x7fffffff) == 0) {
    return (param_1[1] & 0x7fffffff) == 0;
  }
  return false;
}
