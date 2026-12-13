// 功能：DoubleClickDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181578
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DoubleClickDelegate::qt_metacast(char const*) */

DoubleClickDelegate * __thiscall
DoubleClickDelegate::qt_metacast(DoubleClickDelegate *this,char *param_1)

{
  DoubleClickDelegate *pDVar1;
  int iVar2;

  pDVar1 = (DoubleClickDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DoubleClickDelegate");
    if (iVar2 != 0) {
      pDVar1 = (DoubleClickDelegate *)QObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
