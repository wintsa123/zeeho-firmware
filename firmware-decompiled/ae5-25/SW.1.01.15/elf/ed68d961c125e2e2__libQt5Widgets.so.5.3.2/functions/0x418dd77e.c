// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionFrame::QStyleOptionFrame、QStyleOption::init、QWidget::style、QStyleOption::~QStyleOption，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418dd77e
// 地址：0x418dd77e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dd77e(int param_1)

{
  int *piVar1;
  QWidget *this;
  short local_60 [2];
  short local_5c;
  short local_58;
  short local_54;
  QStyleOptionFrame aQStack_50 [16];
  short local_40;
  short local_3c;
  short local_38;
  short local_34;
  int local_20;
  int local_1c;
  uint local_14;

  this = *(QWidget **)(param_1 + 4);
  QStyleOptionFrame::QStyleOptionFrame(aQStack_50);
  QStyleOption::init((QStyleOption *)aQStack_50,this);
  local_20 = (int)*(short *)(param_1 + 0x114);
  local_1c = (int)*(short *)(param_1 + 0x116);
  local_14 = *(uint *)(param_1 + 0x110) & 0xf;
  piVar1 = (int *)QWidget::style(this);
  (**(code **)(*piVar1 + 0x60))(local_60,piVar1,0x34,aQStack_50,this);
  local_60[0] = local_60[0] - local_40;
  local_5c = local_5c - local_3c;
  local_38 = local_38 - local_58;
  *(short *)(param_1 + 0x11a) = local_60[0];
  local_34 = local_34 - local_54;
  if (local_60[0] < local_5c) {
    local_60[0] = local_5c;
  }
  *(short *)(param_1 + 0x11e) = local_5c;
  if (local_60[0] < local_38) {
    local_60[0] = local_38;
  }
  *(short *)(param_1 + 0x11c) = local_38;
  if (local_60[0] < local_34) {
    local_60[0] = local_34;
  }
  *(short *)(param_1 + 0x120) = local_34;
  *(short *)(param_1 + 0x118) = local_60[0];
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_50);
  return;
}
