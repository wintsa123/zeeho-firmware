// 功能：DashTheme01：更新 DashViewInsEleConsumption。
// 名称：updateDashViewInsEleConsumption
// 地址：0xc3540
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateDashViewInsEleConsumption(int) */

void __thiscall DashTheme01::updateDashViewInsEleConsumption(DashTheme01 *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  uint in_fpscr;
  double dVar3;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x2f9;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "void DashTheme01::updateDashViewInsEleConsumption(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2f9);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateDashViewInsEleConsumption");
  QString::QString(aQStack_44,"===|updateDashViewInsEleConsumption: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (*(int *)(this + 0x688) != 0) {
    if (param_1 == -1) {
      dVar3 = 0.0;
    }
    else {
      iVar2 = ConfigWord::GetInstance();
      if (*(char *)(iVar2 + 10) == '\x1b') {
        dVar3 = (double)VectorSignedToFloat(param_1 + -30000,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        dVar3 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
        dVar3 = dVar3 * 0.1 - 30000.0;
      }
    }
    DrawSportMode::updateEleConsumption(dVar3);
  }
  return;
}
