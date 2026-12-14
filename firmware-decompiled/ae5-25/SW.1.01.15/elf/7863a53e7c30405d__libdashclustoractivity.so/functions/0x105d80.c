// 功能：按车型配置限制巡航速度，英里模式按 0.621 换算后向上取整，交给主题更新。
// 名称：slots_lamp_css_speed
// 地址：0x105d80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_css_speed(int) */

void __thiscall BaseWidget::slots_lamp_css_speed(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x42c viewHideCCSLight，01/04/升级 0xf37e0，密码页 0x17d8bc（空实现）。
  // 主题虚表 +0x434 updateCCSSpeed，01/04/升级 0xee044，密码页 0x17d8c0（空实现）。
  QDebug *pQVar1;
  int iVar2;
  uint uVar3;
  uint in_fpscr;
  float fVar4;
  double dVar5;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  uint uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xe90;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_css_speed(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe90);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_css_speed");
  QString::QString(aQStack_44,"===|slots_lamp_css_speed: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (this[0x1d8] == (BaseWidget)0x0) {
    MCUCOMModule::mcucom_get_indicator_lamp();
    uVar3 = uStack_38 >> 0xe & 3;
    if ((uVar3 == 0) || (param_1 == 0xff)) {
      (**(code **)(**(int **)(this + 0x44) + 0x42c))();
    }
    else {
      slots_lamp_ccs_light(this,uVar3);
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
        dVar5 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
        fVar4 = ceilf((float)(dVar5 * 0.621));
        param_1 = (int)fVar4;
      }
      (**(code **)(**(int **)(this + 0x44) + 0x434))(*(int **)(this + 0x44),param_1);
    }
  }
  return;
}
