// 功能：ListDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181464
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListDelegate::qt_metacast(char const*) */

ListDelegate * __thiscall ListDelegate::qt_metacast(ListDelegate *this,char *param_1)

{
  ListDelegate *pLVar1;
  int iVar2;

  pLVar1 = (ListDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ListDelegate");
    if (iVar2 != 0) {
      pLVar1 = (ListDelegate *)QStyledItemDelegate::qt_metacast((char *)this);
      return pLVar1;
    }
    pLVar1 = this;
  }
  return pLVar1;
}
