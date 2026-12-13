// 功能：功能未能确认；可见对 qInstallMessageHandler 的调用。
// 名称：installLogcatMessageHandler
// 地址：0x16788
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* installLogcatMessageHandler(char const*) */

void installLogcatMessageHandler(char *param_1)

{
  if (param_1 == (char *)0x0) {
    param_1 = "QDebug";
  }
  DAT_00029194 = param_1;
  qInstallMessageHandler(FUN_000166f4 + 1);
  return;
}
