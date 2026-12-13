// 功能：SmartPhoneListView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa7a2c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::qt_metacast(char const*) */

SmartPhoneListView * __thiscall
SmartPhoneListView::qt_metacast(SmartPhoneListView *this,char *param_1)

{
  SmartPhoneListView *pSVar1;
  int iVar2;

  pSVar1 = (SmartPhoneListView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SmartPhoneListView");
    if (iVar2 != 0) {
      pSVar1 = (SmartPhoneListView *)QListView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
