// 功能：功能未能确认；可见对 MenuPicInfo::MenuPicInfo、SecondInit 的调用。
// 名称：Init
// 地址：0x1190d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::Init() */

void __thiscall Menu::Init(Menu *this)

{
  MenuPicInfo *this_00;

  if (this[0x80] == (Menu)0x0) {
    if ((MenuPicInfo::m_Instance == (MenuPicInfo *)0x0) || (MenuPicInfo::m_IsDestroy != '\0')) {
      this_00 = operator_new(0x28);
      MenuPicInfo::MenuPicInfo(this_00,(QWidget *)this);
      MenuPicInfo::m_IsDestroy = '\0';
      MenuPicInfo::m_Instance = this_00;
    }
    SecondInit();
    InitWidget(this);
    this[0x80] = (Menu)0x1;
  }
  return;
}
