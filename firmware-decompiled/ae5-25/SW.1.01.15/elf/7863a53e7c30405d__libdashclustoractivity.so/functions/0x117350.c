// 功能：Menu::slot_keyLongDo：记录带标志位的调试日志；操作标志开启时重启定时器，并以参数 600 调用内部控件虚函数（偏移 0xe4）处理长按确认。
// 名称：slot_keyLongDo
// 地址：0x117350
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_keyLongDo() */

void __thiscall Menu::slot_keyLongDo(Menu *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x115;
  local_1c = "../Menu/Menu.cpp";
  local_18 = "void Menu::slot_keyLongDo()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_keyLongDo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0x82]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_keyLongDo");
  QDebug::operator<<(pQVar1,0x115);
  QDebug::~QDebug(aQStack_28);
  if (this[0x82] != (Menu)0x0) {
    QTimer::start(*(int *)(this + 0x88));
    (**(code **)(**(int **)(this + 0x20) + 0xe4))(*(int **)(this + 0x20),600,0);
  }
  return;
}
