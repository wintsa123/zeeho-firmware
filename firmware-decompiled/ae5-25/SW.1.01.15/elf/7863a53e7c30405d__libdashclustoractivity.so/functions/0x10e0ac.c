// 功能：BaseWidget::slot_delayCheckisLearn：延时检查轮胎学习状态；配置模式 2 时从 MCU 读取胎压故障弹窗字，用 byte0/byte1 的 bit4 分别更新前/后轮学习属性，任一返回变化即调用 reinitTire，并把合并 bit4 写入 this[0x138]，最后输日志并停止定时器。
// 名称：slot_delayCheckisLearn
// 地址：0x10e0ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slot_delayCheckisLearn() */

void __thiscall BaseWidget::slot_delayCheckisLearn(BaseWidget *this)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  uint uVar4;
  uint uVar5;
  QDebug aQStack_64 [4];
  QDateTime aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  uint local_54 [3];
  char *local_48;
  char *local_44;
  char *local_40;
  int local_38;
  int local_34;

  iVar1 = ConfigWord::GetInstance();
  if (*(byte *)(iVar1 + 0xc) >> 6 == 2) {
    MCUCOMModule::mcucom_get_tireInfo();
    local_54[0] = MCUCOMModule::mcucom_get_tire_fault_popup();
    uVar4 = local_54[0] & 0xff;
    uVar5 = (local_54[0] & 0xffff) >> 8;
    if ((int)(local_54[0] << 0x1b) < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = setPropertyTireisLearn(this,true,local_38 != 0);
    }
    iVar2 = iVar1;
    if ((((uVar5 & 0x10) == 0) &&
        (iVar2 = setPropertyTireisLearn(this,false,local_34 != 0), iVar1 != 0)) || (iVar2 != 0)) {
      reinitTire(this);
    }
    this[0x138] = SUB41(((uVar4 | uVar5) & 0x1f) >> 4,0);
  }
  local_54[1] = 1;
  local_54[2] = 0x11e1;
  local_48 = "../../../baseview/basewidget.cpp";
  local_44 = "void BaseWidget::slot_delayCheckisLearn()";
  local_40 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_64,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_5c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_58);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_58);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x11e1);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_delayCheckisLearn");
  QString::QString((QString *)local_54,"===|slot_delayCheckisLearn");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)local_54);
  QDebug::operator<<(pQVar3,endl);
  QString::~QString((QString *)local_54);
  QString::~QString(aQStack_58);
  QString::~QString(aQStack_5c);
  QDateTime::~QDateTime(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  QTimer::stop();
  return;
}
