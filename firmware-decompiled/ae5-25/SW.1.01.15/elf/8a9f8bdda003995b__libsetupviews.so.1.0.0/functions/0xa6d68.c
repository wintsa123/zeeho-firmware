// 功能：SetupBongioviModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa6d68
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::qt_metacast(char const*) */

SetupBongioviModel * __thiscall
SetupBongioviModel::qt_metacast(SetupBongioviModel *this,char *param_1)

{
  SetupBongioviModel *pSVar1;
  int iVar2;

  pSVar1 = (SetupBongioviModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupBongioviModel");
    if (iVar2 != 0) {
      pSVar1 = (SetupBongioviModel *)QAbstractListModel::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
