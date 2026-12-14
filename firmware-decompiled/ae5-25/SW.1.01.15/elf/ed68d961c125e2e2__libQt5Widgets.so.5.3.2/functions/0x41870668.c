// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPalette::QPalette、QPalette::~QPalette、QApplicationPrivate::setSystemPalette、QPalette::resolve、QApplicationPrivate::initializeWidgetPaletteHash，根据条件分支处理。
// 名称：FUN_41870668
// 地址：0x41870668
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41870668(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (QApplicationPrivate::sys_pal == 0) {
    local_20 = param_1;
    local_1c = param_2;
    local_18 = param_3;
    local_14 = param_4;
    QPalette::QPalette((QPalette *)&local_20);
    if (QApplicationPrivate::app_style != (int *)0x0) {
      (**(code **)(*QApplicationPrivate::app_style + 0x54))((QPalette *)&local_18);
      uVar1 = local_20;
      local_1c = local_14;
      local_20 = local_18;
      local_18 = uVar1;
      QPalette::~QPalette((QPalette *)&local_18);
    }
    iVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x1c))
                      (QGuiApplicationPrivate::platform_theme,0);
    if (iVar2 == 0) {
      QApplicationPrivate::setSystemPalette((QPalette *)&local_20);
    }
    else {
      QPalette::resolve((QPalette *)&local_18);
      QApplicationPrivate::setSystemPalette((QPalette *)&local_18);
      QPalette::~QPalette((QPalette *)&local_18);
      QApplicationPrivate::initializeWidgetPaletteHash();
    }
    QPalette::~QPalette((QPalette *)&local_20);
  }
  return;
}
