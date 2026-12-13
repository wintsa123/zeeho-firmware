// 功能：功能未能确认；可见计算字符串长度、将 UTF-8 数据转换为 Qt 字符串数据的操作。
// 名称：FUN_0002084e
// 地址：0x2084e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002084e(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  char *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (param_2 != (char *)0x0) {
    strlen(param_2);
  }
  QString::fromUtf8_helper((char *)&local_14,(int)param_2);
  pcVar1 = (char *)*param_1;
  *param_1 = local_14;
  local_14 = pcVar1;
  FUN_0001b912(&local_14);
  return param_1;
}
