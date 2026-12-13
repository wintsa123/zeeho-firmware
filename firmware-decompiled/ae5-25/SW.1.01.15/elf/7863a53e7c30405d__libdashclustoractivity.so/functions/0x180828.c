// 功能：TrMenu：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x180828
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TrMenu::qt_metacast(char const*) */

TrMenu * __thiscall TrMenu::qt_metacast(TrMenu *this,char *param_1)

{
  TrMenu *pTVar1;
  int iVar2;

  pTVar1 = (TrMenu *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"TrMenu");
    if (iVar2 != 0) {
      pTVar1 = (TrMenu *)QObject::qt_metacast((char *)this);
      return pTVar1;
    }
    pTVar1 = this;
  }
  return pTVar1;
}
