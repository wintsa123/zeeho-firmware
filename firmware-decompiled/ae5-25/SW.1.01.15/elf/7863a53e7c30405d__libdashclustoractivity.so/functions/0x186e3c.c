// 功能：DashTheme04：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x186e3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::qt_metacast(char const*) */

DashTheme04 * __thiscall DashTheme04::qt_metacast(DashTheme04 *this,char *param_1)

{
  DashTheme04 *pDVar1;
  int iVar2;

  pDVar1 = (DashTheme04 *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DashTheme04");
    if (iVar2 != 0) {
      pDVar1 = (DashTheme04 *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseTheme");
        if (iVar2 != 0) {
          pDVar1 = (DashTheme04 *)QWidget::qt_metacast((char *)this);
          return pDVar1;
        }
        pDVar1 = this;
      }
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
