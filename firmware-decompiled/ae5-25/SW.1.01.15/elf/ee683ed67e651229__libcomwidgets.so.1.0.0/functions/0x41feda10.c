// 功能：SpTableList：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41feda10
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::qt_metacast(char const*) */

SpTableList * __thiscall SpTableList::qt_metacast(SpTableList *this,char *param_1)

{
  SpTableList *pSVar1;
  int iVar2;

  pSVar1 = (SpTableList *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpTableList");
    if (iVar2 != 0) {
      pSVar1 = (SpTableList *)QTableView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
