// 功能：QCoreApplicationPrivate：初始化 Locale。
// 名称：initLocale
// 地址：0x4159994e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::initLocale() */

void QCoreApplicationPrivate::initLocale(void)

{
  if (DAT_4178d874 == '\0') {
    DAT_4178d874 = 1;
    setlocale(6,"");
    return;
  }
  return;
}
