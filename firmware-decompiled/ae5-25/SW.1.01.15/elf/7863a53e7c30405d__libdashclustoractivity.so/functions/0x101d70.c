// 功能：BaseWidget::refreshSetting：读取 persist.settings.shift_reminder 与按钮状态系统属性，已设置且按钮为 yes 时将值解析为整数写入 this+0x140 并置 this[0x144]=1，最后初始化可选信息界面。
// 名称：refreshSetting
// 地址：0x101d70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refreshSetting() */

void __thiscall BaseWidget::refreshSetting(BaseWidget *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_138 [4];
  undefined4 local_134;
  undefined4 uStack_130;
  char *local_12c;
  char *local_128;
  char *local_124;
  char local_120 [128];
  char local_a0 [128];

  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  memset(local_120 + 4,0,0x7c);
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  memset(local_a0 + 4,0,0x7c);
  property_get("persist.settings.shift_reminder",local_120,"exist");
  property_get("persist.settings.shift_reminder_btn_state",local_a0,"exist");
  this[0x144] = (BaseWidget)0x0;
  (**(code **)(**(int **)(this + 0x44) + 0x27c))();
  iVar1 = strcmp(local_120,"exist");
  if (((iVar1 != 0) && (iVar1 = strcmp(local_a0,"exist"), iVar1 != 0)) &&
     (iVar1 = strcmp(local_a0,"yes"), iVar1 == 0)) {
    local_134 = 1;
    uStack_130 = 0xca0;
    local_12c = "../../../baseview/basewidget.cpp";
    local_128 = "void BaseWidget::refreshSetting()";
    local_124 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_138,"refreshSetting");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xca0);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"shift_reminder = ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_138);
    QString::fromLocal8Bit((QString *)&local_134,local_120,-1);
    uVar3 = QString::toInt((bool *)&local_134,0);
    *(undefined4 *)(this + 0x140) = uVar3;
    QString::~QString((QString *)&local_134);
    this[0x144] = (BaseWidget)0x1;
  }
  local_134 = 1;
  uStack_130 = 0xca6;
  local_12c = "../../../baseview/basewidget.cpp";
  local_128 = "void BaseWidget::refreshSetting()";
  local_124 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_138,"refreshSetting");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xca6);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initOptionalinformation ");
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_138);
  initOptionalinformation(this);
  return;
}
