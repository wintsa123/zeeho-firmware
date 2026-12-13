// 功能：MenuConfig：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181014
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuConfig::qt_metacast(char const*) */

MenuConfig * __thiscall MenuConfig::qt_metacast(MenuConfig *this,char *param_1)

{
  MenuConfig *pMVar1;
  int iVar2;

  pMVar1 = (MenuConfig *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MenuConfig");
    if (iVar2 != 0) {
      pMVar1 = (MenuConfig *)QObject::qt_metacast((char *)this);
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
