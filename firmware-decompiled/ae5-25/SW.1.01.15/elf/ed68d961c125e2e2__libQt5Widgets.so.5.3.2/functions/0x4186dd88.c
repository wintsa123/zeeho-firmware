// 功能：QAction：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4186dd88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::qt_metacast(char const*) */

QAction * __thiscall QAction::qt_metacast(QAction *this,char *param_1)

{
  QAction *pQVar1;
  int iVar2;

  pQVar1 = (QAction *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAction");
    if (iVar2 != 0) {
      pQVar1 = (QAction *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
