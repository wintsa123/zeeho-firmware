// 功能：BalanceAdjustArea：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa55c8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::qt_metacast(char const*) */

BalanceAdjustArea * __thiscall BalanceAdjustArea::qt_metacast(BalanceAdjustArea *this,char *param_1)

{
  BalanceAdjustArea *pBVar1;
  int iVar2;

  pBVar1 = (BalanceAdjustArea *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BalanceAdjustArea");
    if (iVar2 != 0) {
      pBVar1 = (BalanceAdjustArea *)QWidget::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
