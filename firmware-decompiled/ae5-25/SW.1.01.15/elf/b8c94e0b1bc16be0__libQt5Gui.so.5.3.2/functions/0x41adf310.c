// 功能：QGuiApplication：设置 WindowIcon。
// 名称：setWindowIcon
// 地址：0x41adf310
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::setWindowIcon(QIcon const&) */

void QGuiApplication::setWindowIcon(QIcon *param_1)

{
  QIcon *this;

  if (QGuiApplicationPrivate::app_icon == (QIcon *)0x0) {
    this = operator_new(4);
    QIcon::QIcon(this);
    QGuiApplicationPrivate::app_icon = this;
  }
  QIcon::operator=(QGuiApplicationPrivate::app_icon,param_1);
  if ((QCoreApplicationPrivate::is_app_running == '\0') ||
     (QCoreApplicationPrivate::is_app_closing != '\0')) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41adf356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::self + 0x28))();
  return;
}
