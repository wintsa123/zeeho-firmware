// 功能：ActiveView：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0xe7398
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ActiveView::keyPressEvent(QKeyEvent*) */

void __thiscall ActiveView::keyPressEvent(ActiveView *this,QKeyEvent *param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x18;
  local_1c = "../../../baseview/basedialog.cpp";
  local_18 = "virtual void ActiveView::keyPressEvent(QKeyEvent*)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"ActiveView ::keyPressEvent");
  QDebug::operator<<(this_00,0x18);
  QDebug::~QDebug(aQStack_28);
  (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 0x5c))
            (*(int **)(*(int *)(this + 4) + 8),param_1);
  return;
}
