// 功能：QStringListModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415db2dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::qt_metacast(char const*) */

QStringListModel * __thiscall QStringListModel::qt_metacast(QStringListModel *this,char *param_1)

{
  QStringListModel *pQVar1;
  int iVar2;

  pQVar1 = (QStringListModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QStringListModel");
    if (iVar2 != 0) {
      pQVar1 = (QStringListModel *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractListModel");
        if (iVar2 != 0) {
          pQVar1 = (QStringListModel *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractItemModel");
            if (iVar2 != 0) {
              pQVar1 = (QStringListModel *)QObject::qt_metacast((QObject *)this,param_1);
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
