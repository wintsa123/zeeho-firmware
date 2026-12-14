// 功能：ActiveView::keyReleaseEvent(QKeyEvent*)：活动视图按键释放；打印日志 ActiveView ::keyReleaseEvent 后，把事件转发给 *(int*)(*(int*)(this+4)+8) 所指对象的虚函数 vtable+0x60（keyReleaseEvent）。
// 名称：keyReleaseEvent
// 地址：0xe732c
// 组件：libdashclustoractivity.so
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
