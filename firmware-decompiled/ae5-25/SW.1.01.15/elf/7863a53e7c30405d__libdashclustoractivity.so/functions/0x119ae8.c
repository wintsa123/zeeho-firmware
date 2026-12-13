// 功能：功能未能确认；可见对 MenuPicInfo 的调用。
// 名称：GetInstance
// 地址：0x119ae8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::GetInstance(QWidget*) */

MenuPicInfo * MenuPicInfo::GetInstance(QWidget *param_1)

{
  MenuPicInfo *this;

  if ((m_Instance == (MenuPicInfo *)0x0) || (m_IsDestroy != '\0')) {
    this = operator_new(0x28);
    MenuPicInfo(this,param_1);
    m_IsDestroy = '\0';
    m_Instance = this;
  }
  return m_Instance;
}
