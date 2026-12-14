// 功能：ActiveView::keyReleaseEvent：输出调试日志后，把按键释放事件转发给所属对象虚表 +0x60 的 keyReleaseEvent。
// 名称：keyReleaseEvent
// 地址：0x53374
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ActiveView::keyReleaseEvent(QKeyEvent*) */

void __thiscall ActiveView::keyReleaseEvent(ActiveView *this,QKeyEvent *param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x14;
  local_1c = "../../../baseview/basedialog.cpp";
  local_18 = "virtual void ActiveView::keyReleaseEvent(QKeyEvent*)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"ActiveView ::keyReleaseEvent");
  QDebug::operator<<(this_00,0x14);
  QDebug::~QDebug(aQStack_28);
  (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 0x60))
            (*(int **)(*(int *)(this + 4) + 8),param_1);
  return;
}
