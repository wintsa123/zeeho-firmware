// 功能：QGuiApplication：设置 Palette。
// 名称：setPalette
// 地址：0x41adf1a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::setPalette(QPalette const&) */

void QGuiApplication::setPalette(QPalette *param_1)

{
  QPalette *this;
  int iVar1;

  if ((QGuiApplicationPrivate::app_pal == (QPalette *)0x0) ||
     (iVar1 = QPalette::isCopyOf(param_1,QGuiApplicationPrivate::app_pal), iVar1 == 0)) {
    if (QGuiApplicationPrivate::app_pal == (QPalette *)0x0) {
      this = operator_new(8);
      QPalette::QPalette(this,param_1);
      QGuiApplicationPrivate::app_pal = this;
    }
    else {
      QPalette::operator=(QGuiApplicationPrivate::app_pal,param_1);
    }
    DAT_41bfa87c = DAT_41bfa87c | 1;
  }
  return;
}
