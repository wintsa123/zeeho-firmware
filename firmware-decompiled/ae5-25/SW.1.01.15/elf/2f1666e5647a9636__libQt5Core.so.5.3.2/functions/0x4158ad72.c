// 功能：QSortFilterProxyModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4158ad72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::qt_metacast(char const*) */

QSortFilterProxyModel * __thiscall
QSortFilterProxyModel::qt_metacast(QSortFilterProxyModel *this,char *param_1)

{
  QSortFilterProxyModel *pQVar1;
  int iVar2;

  pQVar1 = (QSortFilterProxyModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSortFilterProxyModel");
    if (iVar2 != 0) {
      pQVar1 = (QSortFilterProxyModel *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractProxyModel");
        if (iVar2 != 0) {
          pQVar1 = (QSortFilterProxyModel *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractItemModel");
            if (iVar2 != 0) {
              pQVar1 = (QSortFilterProxyModel *)QObject::qt_metacast((QObject *)this,param_1);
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
