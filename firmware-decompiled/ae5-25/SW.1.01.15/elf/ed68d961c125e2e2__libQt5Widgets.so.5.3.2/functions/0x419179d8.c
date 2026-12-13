// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：canBeNativeDialog
// 地址：0x419179d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::canBeNativeDialog() const */

void QDialogPrivate::canBeNativeDialog(void)

{
  int iVar1;

  iVar1 = QMetaObject::cast((QObject *)&QMessageBox::staticMetaObject);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41917a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x14))
            (QGuiApplicationPrivate::platform_theme,3);
  return;
}
