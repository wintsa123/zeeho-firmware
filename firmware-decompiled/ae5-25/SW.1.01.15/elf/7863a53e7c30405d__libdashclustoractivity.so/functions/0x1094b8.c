// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：slots_lamp_acc_dest_speed
// 地址：0x1094b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_acc_dest_speed(int) */

void __thiscall BaseWidget::slots_lamp_acc_dest_speed(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  double dVar4;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  uint local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x1108;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_acc_dest_speed(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1108);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_acc_dest_speed");
  QString::QString(aQStack_44,"===|slots_lamp_acc_dest_speed: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if ((this[0x1d8] != (BaseWidget)0x0) &&
     (iVar2 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar2 + 0x12) << 0x1d) < 0)) {
    if (param_1 == 0xff) {
      (**(code **)(**(int **)(this + 0x44) + 0x4c8))();
    }
    else {
      MCUCOMModule::mcucom_get_pilotlight_and_pop();
      if (((local_3c & 0xf) >> 2) - 1 < 3) {
        (**(code **)(**(int **)(this + 0x44) + 0x4c4))();
      }
      iVar2 = ConfigWord::GetInstance();
      if ((*(byte *)(iVar2 + 0xb) & 0x1f) >> 3 == 2) {
        if (0x18 < param_1) {
          param_1 = 0x19;
        }
      }
      else {
        iVar2 = ConfigWord::GetInstance();
        if ((*(byte *)(iVar2 + 0xb) & 0x1f) >> 3 == 3) {
          if (0x31 < param_1) {
            param_1 = 0x32;
          }
        }
        else {
          iVar2 = ConfigWord::GetInstance();
          if (((*(byte *)(iVar2 + 0xb) & 0x1f) >> 3 == 1) && (0x12a < param_1)) {
            param_1 = 299;
          }
        }
      }
      if (*(int *)(this + 0x11c) == 1) {
        dVar4 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
        fVar3 = ceilf((float)(dVar4 * 0.621));
        param_1 = (int)fVar3;
      }
      (**(code **)(**(int **)(this + 0x44) + 0x434))(*(int **)(this + 0x44),param_1);
    }
  }
  return;
}
