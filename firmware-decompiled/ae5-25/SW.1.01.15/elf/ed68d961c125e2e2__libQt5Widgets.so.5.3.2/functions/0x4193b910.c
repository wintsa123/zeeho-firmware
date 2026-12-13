// 功能：QTableView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4193b910
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::qt_metacast(char const*) */

QTableView * __thiscall QTableView::qt_metacast(QTableView *this,char *param_1)

{
  QTableView *pQVar1;
  int iVar2;

  pQVar1 = (QTableView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTableView");
    if (iVar2 != 0) {
      pQVar1 = (QTableView *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractItemView");
        if (iVar2 != 0) {
          pQVar1 = (QTableView *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractScrollArea");
            if (iVar2 != 0) {
              pQVar1 = (QTableView *)0x0;
              if (param_1 != (char *)0x0) {
                iVar2 = strcmp(param_1,"QFrame");
                if (iVar2 != 0) {
                  pQVar1 = (QTableView *)QWidget::qt_metacast((QWidget *)this,param_1);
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
