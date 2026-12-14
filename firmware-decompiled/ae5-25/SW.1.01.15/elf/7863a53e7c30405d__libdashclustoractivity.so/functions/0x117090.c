// 功能：Menu::slot_keyUp：记录带标志位的调试日志；操作标志开启时重启按键定时器并调用内部控件虚函数（偏移 0xc8）触发上移。
// 名称：slot_keyUp
// 地址：0x117090
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_keyUp() */

void __thiscall Menu::slot_keyUp(Menu *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 200;
  local_1c = "../Menu/Menu.cpp";
  local_18 = "void Menu::slot_keyUp()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_keyUp");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0x82]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_keyUp");
  QDebug::operator<<(pQVar1,200);
  QDebug::~QDebug(aQStack_28);
  if (this[0x82] != (Menu)0x0) {
    QTimer::start(*(int *)(this + 0x88));
    (**(code **)(**(int **)(this + 0x20) + 200))(*(int **)(this + 0x20),0);
  }
  return;
}
