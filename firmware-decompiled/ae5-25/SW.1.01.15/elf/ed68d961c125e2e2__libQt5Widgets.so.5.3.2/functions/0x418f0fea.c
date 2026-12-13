// 功能：QPushButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418f0fea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::qt_metacast(char const*) */

QPushButton * __thiscall QPushButton::qt_metacast(QPushButton *this,char *param_1)

{
  QPushButton *pQVar1;
  int iVar2;

  pQVar1 = (QPushButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPushButton");
    if (iVar2 != 0) {
      pQVar1 = (QPushButton *)QAbstractButton::qt_metacast((QAbstractButton *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
