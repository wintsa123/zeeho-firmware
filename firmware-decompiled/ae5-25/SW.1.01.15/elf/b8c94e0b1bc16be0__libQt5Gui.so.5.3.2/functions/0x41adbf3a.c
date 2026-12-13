// 功能：功能未能确认；可见对 QVariant::toInt、QVariant 的调用。
// 名称：currentKeyPlatforms
// 地址：0x41adbf3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformThemePrivate::currentKeyPlatforms() */

uint QPlatformThemePrivate::currentKeyPlatforms(void)

{
  uint uVar1;
  uint uVar2;
  QVariant aQStack_20 [20];

  (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
            (aQStack_20,QGuiApplicationPrivate::platform_theme,0x16);
  uVar1 = ::QVariant::toInt((bool *)aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  uVar2 = 1 << (uVar1 & 0xff);
  if (uVar1 - 3 < 3) {
    uVar2 = uVar2 | 4;
  }
  return uVar2;
}
