// 功能：Menu::slot_keyLongEn：记录带标志位的调试日志；操作标志开启时重启定时器，并以参数 600 调用内部控件虚函数（偏移 0xec）处理长按事件。
// 名称：slot_keyLongEn
// 地址：0x117400
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_keyLongEn() */

void __thiscall Menu::slot_keyLongEn(Menu *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x11e;
  local_1c = "../Menu/Menu.cpp";
  local_18 = "void Menu::slot_keyLongEn()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_keyLongEn");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0x82]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_keyLongEn");
  QDebug::operator<<(pQVar1,0x11e);
  QDebug::~QDebug(aQStack_28);
  if (this[0x82] != (Menu)0x0) {
    QTimer::start(*(int *)(this + 0x88));
    (**(code **)(**(int **)(this + 0x20) + 0xec))(*(int **)(this + 0x20),600,0);
  }
  return;
}
