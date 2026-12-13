// 功能：QTextBrowser：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418ffc64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::qt_metacast(char const*) */

QTextBrowser * __thiscall QTextBrowser::qt_metacast(QTextBrowser *this,char *param_1)

{
  QTextBrowser *pQVar1;
  int iVar2;

  pQVar1 = (QTextBrowser *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextBrowser");
    if (iVar2 != 0) {
      pQVar1 = (QTextBrowser *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QTextEdit");
        if (iVar2 != 0) {
          pQVar1 = (QTextBrowser *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractScrollArea");
            if (iVar2 != 0) {
              pQVar1 = (QTextBrowser *)0x0;
              if (param_1 != (char *)0x0) {
                iVar2 = strcmp(param_1,"QFrame");
                if (iVar2 != 0) {
                  pQVar1 = (QTextBrowser *)QWidget::qt_metacast((QWidget *)this,param_1);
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
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
