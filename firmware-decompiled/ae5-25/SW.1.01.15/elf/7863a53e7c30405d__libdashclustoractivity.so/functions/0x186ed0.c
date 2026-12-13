// 功能：MenuPicInfo：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x186ed0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::qt_metacast(char const*) */

MenuPicInfo * __thiscall MenuPicInfo::qt_metacast(MenuPicInfo *this,char *param_1)

{
  MenuPicInfo *pMVar1;
  int iVar2;

  pMVar1 = (MenuPicInfo *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MenuPicInfo");
    if (iVar2 != 0) {
      pMVar1 = (MenuPicInfo *)QWidget::qt_metacast((char *)this);
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
