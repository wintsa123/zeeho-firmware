// 功能：QAbstractTableModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415daeec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTableModel::qt_metacast(char const*) */

QAbstractTableModel * __thiscall
QAbstractTableModel::qt_metacast(QAbstractTableModel *this,char *param_1)

{
  QAbstractTableModel *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractTableModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAbstractTableModel");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractTableModel *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractItemModel");
        if (iVar2 != 0) {
          pQVar1 = (QAbstractTableModel *)QObject::qt_metacast((QObject *)this,param_1);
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
