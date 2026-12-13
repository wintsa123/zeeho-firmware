// 功能：功能未能确认；可见对 QLocalePrivate::updateSystemPrivate 的调用。
// 名称：FUN_414ff458
// 地址：0x414ff458
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

short * FUN_414ff458(void)

{
  if ((DAT_4178d450 == (short *)0x0) || (*DAT_4178d450 == 0)) {
    QLocalePrivate::updateSystemPrivate();
  }
  return DAT_4178d450;
}
