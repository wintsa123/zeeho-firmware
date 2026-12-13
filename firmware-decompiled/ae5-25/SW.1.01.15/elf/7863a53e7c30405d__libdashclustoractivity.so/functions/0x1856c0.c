// 功能：SystemUpgradeBaseView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1856c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::qt_metacast(char const*) */

SystemUpgradeBaseView * __thiscall
SystemUpgradeBaseView::qt_metacast(SystemUpgradeBaseView *this,char *param_1)

{
  SystemUpgradeBaseView *pSVar1;
  int iVar2;

  pSVar1 = (SystemUpgradeBaseView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SystemUpgradeBaseView");
    if (iVar2 != 0) {
      pSVar1 = (SystemUpgradeBaseView *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"DashTheme04");
        if (iVar2 != 0) {
          pSVar1 = (SystemUpgradeBaseView *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"BaseTheme");
            if (iVar2 != 0) {
              pSVar1 = (SystemUpgradeBaseView *)QWidget::qt_metacast((char *)this);
              return pSVar1;
            }
            pSVar1 = this;
          }
          return pSVar1;
        }
        pSVar1 = this;
      }
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
