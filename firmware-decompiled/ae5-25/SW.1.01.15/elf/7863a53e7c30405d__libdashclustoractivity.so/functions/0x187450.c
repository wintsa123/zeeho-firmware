// 功能：EasyConnectView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187450
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::qt_metacast(char const*) */

EasyConnectView * __thiscall EasyConnectView::qt_metacast(EasyConnectView *this,char *param_1)

{
  EasyConnectView *pEVar1;
  int iVar2;

  pEVar1 = (EasyConnectView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"EasyConnectView");
    if (iVar2 != 0) {
      pEVar1 = (EasyConnectView *)BaseView::qt_metacast((char *)this);
      return pEVar1;
    }
    pEVar1 = this;
  }
  return pEVar1;
}
