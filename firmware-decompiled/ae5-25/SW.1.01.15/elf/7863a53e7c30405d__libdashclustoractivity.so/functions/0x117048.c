// 功能：Menu::slot_MCUChangeLanguge：MCU 切换语言信号槽，当前实现固定构造 "Chinese" 调用 ChangeLanguage（未使用传入的 param_1）。
// 名称：slot_MCUChangeLanguge
// 地址：0x117048
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_MCUChangeLanguge(int) */

void __thiscall Menu::slot_MCUChangeLanguge(Menu *this,int param_1)

{
  RefCount *local_18;
  RefCount *local_14;

  local_18 = (RefCount *)this;
  local_14 = (RefCount *)param_1;
  QString::QString((QString *)&local_18,"Chinese");
  local_14 = local_18;
  QtPrivate::RefCount::ref(local_18);
  ChangeLanguage(this,(QString *)&local_14);
  QString::~QString((QString *)&local_14);
  QString::~QString((QString *)&local_18);
  return;
}
