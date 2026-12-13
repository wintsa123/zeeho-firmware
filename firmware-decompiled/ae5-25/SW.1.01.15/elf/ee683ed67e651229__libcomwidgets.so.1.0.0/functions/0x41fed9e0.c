// 功能：styleDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fed9e0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* styleDelegate::qt_metacast(char const*) */

styleDelegate * __thiscall styleDelegate::qt_metacast(styleDelegate *this,char *param_1)

{
  styleDelegate *psVar1;
  int iVar2;

  psVar1 = (styleDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"styleDelegate");
    if (iVar2 != 0) {
      psVar1 = (styleDelegate *)QStyledItemDelegate::qt_metacast((char *)this);
      return psVar1;
    }
    psVar1 = this;
  }
  return psVar1;
}
