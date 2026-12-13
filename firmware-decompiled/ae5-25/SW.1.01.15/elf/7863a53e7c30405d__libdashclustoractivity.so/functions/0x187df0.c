// 功能：EasyConnectWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187df0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::qt_metacast(char const*) */

EasyConnectWidget * __thiscall EasyConnectWidget::qt_metacast(EasyConnectWidget *this,char *param_1)

{
  EasyConnectWidget *pEVar1;
  int iVar2;

  pEVar1 = (EasyConnectWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"EasyConnectWidget");
    if (iVar2 != 0) {
      pEVar1 = (EasyConnectWidget *)QWidget::qt_metacast((char *)this);
      return pEVar1;
    }
    pEVar1 = this;
  }
  return pEVar1;
}
