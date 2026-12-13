// 功能：功能未能确认；可见对 QApplication::style、qgetenv 的调用。
// 名称：initialize
// 地址：0x41870fdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::initialize() */

void QApplicationPrivate::initialize(void)

{
  int in_r0;
  int iVar1;
  QVariant aQStack_28 [16];

  QCoreApplicationPrivate::is_app_running = 0;
  QWidgetPrivate::mapper = operator_new(4);
  *QWidgetPrivate::mapper = &QHashData::shared_null;
  QWidgetPrivate::allWidgets = operator_new(4);
  *QWidgetPrivate::allWidgets = &QHashData::shared_null;
  FUN_41891320();
  if (*(int *)(in_r0 + 0x50) != 0) {
    QApplication::style();
  }
  FUN_4198da30();
  qgetenv((char *)aQStack_28);
  iVar1 = QByteArray::toInt((bool *)aQStack_28,0);
  FUN_41873c34(aQStack_28);
  if (0 < iVar1) {
    QCoreApplication::setAttribute(3,1);
  }
  if (qt_is_gui_used != '\0') {
    initializeMultitouch();
  }
  iVar1 = QGuiApplication::desktopSettingsAware();
  if ((iVar1 != 0) && (QGuiApplicationPrivate::platform_theme != (int *)0x0)) {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
              (aQStack_28,QGuiApplicationPrivate::platform_theme,0x17);
    enabledAnimations = ::QVariant::toInt((bool *)aQStack_28);
    ::QVariant::~QVariant(aQStack_28);
  }
  QCoreApplicationPrivate::is_app_running = 1;
  return;
}
