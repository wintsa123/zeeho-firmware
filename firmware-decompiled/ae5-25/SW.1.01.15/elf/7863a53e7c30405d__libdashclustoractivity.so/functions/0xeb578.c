// 功能：ActiveLable：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0xeb578
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ActiveLable::eventFilter(QObject*, QEvent*) */

void ActiveLable::eventFilter(QObject *param_1,QEvent *param_2)

{
  QDebug *this;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x5e;
  local_24 = "../../../baseview/basedialog.h";
  local_20 = "virtual bool ActiveLable::eventFilter(QObject*, QEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  this = (QDebug *)QDebug::operator<<(aQStack_30,"ActiveLable ::eventFilter");
  QDebug::operator<<(this,0x5e);
  QDebug::~QDebug(aQStack_30);
  QObject::eventFilter(param_1,param_2);
  return;
}
