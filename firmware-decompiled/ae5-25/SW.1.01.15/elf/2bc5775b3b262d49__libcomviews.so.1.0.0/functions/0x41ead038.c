// 功能：ComListModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead038
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListModel::qt_metacast(char const*) */

ComListModel * __thiscall ComListModel::qt_metacast(ComListModel *this,char *param_1)

{
  ComListModel *pCVar1;
  int iVar2;

  pCVar1 = (ComListModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComListModel");
    if (iVar2 != 0) {
      pCVar1 = (ComListModel *)QAbstractListModel::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
