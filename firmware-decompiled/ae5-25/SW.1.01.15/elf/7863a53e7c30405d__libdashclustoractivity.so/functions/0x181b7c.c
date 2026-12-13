// 功能：BookDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181b7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BookDelegate::qt_metacast(char const*) */

BookDelegate * __thiscall BookDelegate::qt_metacast(BookDelegate *this,char *param_1)

{
  BookDelegate *pBVar1;
  int iVar2;

  pBVar1 = (BookDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BookDelegate");
    if (iVar2 != 0) {
      pBVar1 = (BookDelegate *)QStyledItemDelegate::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
