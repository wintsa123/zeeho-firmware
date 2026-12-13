// 功能：QItemSelectionModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4158548c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::qt_metacast(char const*) */

QItemSelectionModel * __thiscall
QItemSelectionModel::qt_metacast(QItemSelectionModel *this,char *param_1)

{
  QItemSelectionModel *pQVar1;
  int iVar2;

  pQVar1 = (QItemSelectionModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QItemSelectionModel");
    if (iVar2 != 0) {
      pQVar1 = (QItemSelectionModel *)QObject::qt_metacast((QObject *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
