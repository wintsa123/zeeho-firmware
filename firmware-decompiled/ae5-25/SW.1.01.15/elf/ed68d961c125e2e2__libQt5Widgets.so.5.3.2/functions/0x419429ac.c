// 功能：QTreeView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419429ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::qt_metacast(char const*) */

QTreeView * __thiscall QTreeView::qt_metacast(QTreeView *this,char *param_1)

{
  QTreeView *pQVar1;
  int iVar2;

  pQVar1 = (QTreeView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTreeView");
    if (iVar2 != 0) {
      pQVar1 = (QTreeView *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractItemView");
        if (iVar2 != 0) {
          pQVar1 = (QTreeView *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractScrollArea");
            if (iVar2 != 0) {
              pQVar1 = (QTreeView *)0x0;
              if (param_1 != (char *)0x0) {
                iVar2 = strcmp(param_1,"QFrame");
                if (iVar2 != 0) {
                  pQVar1 = (QTreeView *)QWidget::qt_metacast((QWidget *)this,param_1);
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
