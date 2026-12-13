// 功能：QCommandLinkButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4199401c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::qt_metacast(char const*) */

QCommandLinkButton * __thiscall
QCommandLinkButton::qt_metacast(QCommandLinkButton *this,char *param_1)

{
  QCommandLinkButton *pQVar1;
  int iVar2;

  pQVar1 = (QCommandLinkButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QCommandLinkButton");
    if (iVar2 != 0) {
      pQVar1 = (QCommandLinkButton *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QPushButton");
        if (iVar2 != 0) {
          pQVar1 = (QCommandLinkButton *)
                   QAbstractButton::qt_metacast((QAbstractButton *)this,param_1);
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
