// 功能：QMessageBox：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4191a704
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::qt_metacast(char const*) */

QMessageBox * __thiscall QMessageBox::qt_metacast(QMessageBox *this,char *param_1)

{
  QMessageBox *pQVar1;
  int iVar2;

  pQVar1 = (QMessageBox *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QMessageBox");
    if (iVar2 != 0) {
      pQVar1 = (QMessageBox *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QDialog");
        if (iVar2 != 0) {
          pQVar1 = (QMessageBox *)QWidget::qt_metacast((QWidget *)this,param_1);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
