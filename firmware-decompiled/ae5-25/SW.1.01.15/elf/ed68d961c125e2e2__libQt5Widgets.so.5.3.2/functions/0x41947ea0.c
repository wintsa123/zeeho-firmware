// 功能：QDirModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41947ea0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::qt_metacast(char const*) */

QDirModel * __thiscall QDirModel::qt_metacast(QDirModel *this,char *param_1)

{
  QDirModel *pQVar1;
  int iVar2;

  pQVar1 = (QDirModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDirModel");
    if (iVar2 != 0) {
      pQVar1 = (QDirModel *)QAbstractItemModel::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
