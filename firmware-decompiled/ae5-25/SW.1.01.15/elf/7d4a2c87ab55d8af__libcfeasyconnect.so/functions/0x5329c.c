// 功能：ActiveLable::keyReleaseEvent：输出调试日志后，把按键释放事件转发给所属对象（*(this+4)+8 处对象）虚表 +0x60 的 keyReleaseEvent。
// 名称：keyReleaseEvent
// 地址：0x5329c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ActiveLable::keyReleaseEvent(QKeyEvent*) */

void __thiscall ActiveLable::keyReleaseEvent(ActiveLable *this,QKeyEvent *param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xb;
  local_1c = "../../../baseview/basedialog.cpp";
  local_18 = "virtual void ActiveLable::keyReleaseEvent(QKeyEvent*)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"ActiveLable ::keyReleaseEvent");
  QDebug::operator<<(this_00,0xb);
  QDebug::~QDebug(aQStack_28);
  (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 0x60))
            (*(int **)(*(int *)(this + 4) + 8),param_1);
  return;
}
