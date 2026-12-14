// 功能：DrivingAssistanceSet::VHAL_DrivingAssistanceSet：IpcModule 存在时读取 setItem3/setItem4 报文，按名称写字段并下发：DAT_0019f075→setItem3 第 2 字节（日志 acc_mode）、DAT_0019f082→setItem3 第 3 字节（acc_follow_car_level）、DAT_0019f09e→setItem4 第 4 字节（dynamic_cruise_control_switch）；各分支附带时间戳与值的调试日志，未匹配直接返回。
// 名称：VHAL_DrivingAssistanceSet
// 地址：0x13d618
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrivingAssistanceSet::VHAL_DrivingAssistanceSet(QString, int) */

void __thiscall
DrivingAssistanceSet::VHAL_DrivingAssistanceSet(undefined4 param_1,QString *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  QDebug *pQVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 in_stack_ffffff74;
  undefined1 uVar7;
  QDebug aQStack_7c [4];
  QDateTime aQStack_78 [4];
  QString aQStack_74 [4];
  QString aQStack_70 [4];
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar7 = (undefined1)((uint)in_stack_ffffff74 >> 0x18);
  iVar2 = IpcModule::getInstance();
  if (iVar2 != 0) {
    IpcModule::get_ipc_setItem3();
    IpcModule::get_ipc_setItem4();
    iVar3 = QString::operator==(param_2,&DAT_0019f075);
    uVar1 = (undefined1)param_3;
    iVar6 = param_3 >> 0x1f;
    if (iVar3 == 0) {
      iVar3 = QString::operator==(param_2,&DAT_0019f082);
      if (iVar3 == 0) {
        iVar3 = QString::operator==(param_2,&DAT_0019f09e);
        if (iVar3 == 0) {
          return;
        }
        uStack_5c = CONCAT13(uVar1,(undefined3)uStack_5c);
        IpcModule::ipc_set_setItem4
                  (iVar2,local_64,uStack_60,uStack_5c,local_58,CONCAT13(uVar7,(int3)uStack_54));
        local_3c = 1;
        uStack_38 = 0x9b;
        local_34 = "../Menu/MenuSet/DrivingAssistanceSet/DrivingAssistanceSet.cpp";
        local_30 = "void DrivingAssistanceSet::VHAL_DrivingAssistanceSet(QString, int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_7c,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_74,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_70);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_70);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x9b);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"VHAL_DrivingAssistanceSet");
        QString::QString(aQStack_6c,"===|SetIt4.dynamic_cruise_control_switch: %1");
        QString::arg(aQStack_68,aQStack_6c,param_3,iVar6,0,10,0x20);
        puVar5 = (undefined4 *)QDebug::operator<<(pQVar4,aQStack_68);
        endl((QTextStream *)*puVar5);
      }
      else {
        uStack_48._0_3_ = CONCAT12(uVar1,(undefined2)uStack_48);
        IpcModule::ipc_set_setItem3(iVar2,local_50,uStack_4c,uStack_48,local_44,uStack_40);
        local_3c = 1;
        uStack_38 = 0x95;
        local_34 = "../Menu/MenuSet/DrivingAssistanceSet/DrivingAssistanceSet.cpp";
        local_30 = "void DrivingAssistanceSet::VHAL_DrivingAssistanceSet(QString, int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_7c,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_74,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_70);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_70);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x95);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"VHAL_DrivingAssistanceSet");
        QString::QString(aQStack_6c,"===|SetIt3.acc_follow_car_level: %1");
        QString::arg(aQStack_68,aQStack_6c,param_3,iVar6,0,10,0x20);
        puVar5 = (undefined4 *)QDebug::operator<<(pQVar4,aQStack_68);
        endl((QTextStream *)*puVar5);
      }
    }
    else {
      uStack_48._0_2_ = CONCAT11(uVar1,(undefined1)uStack_48);
      IpcModule::ipc_set_setItem3(iVar2,local_50,uStack_4c,uStack_48,local_44,uStack_40);
      local_3c = 1;
      uStack_38 = 0x8f;
      local_34 = "../Menu/MenuSet/DrivingAssistanceSet/DrivingAssistanceSet.cpp";
      local_30 = "void DrivingAssistanceSet::VHAL_DrivingAssistanceSet(QString, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_7c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_74,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_70);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_70);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x8f);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"VHAL_DrivingAssistanceSet");
      QString::QString(aQStack_6c,"===|SetIt3.acc_mode: %1");
      QString::arg(aQStack_68,aQStack_6c,param_3,iVar6,0,10,0x20);
      puVar5 = (undefined4 *)QDebug::operator<<(pQVar4,aQStack_68);
      endl((QTextStream *)*puVar5);
    }
    QString::~QString(aQStack_68);
    QString::~QString(aQStack_6c);
    QString::~QString(aQStack_70);
    QString::~QString(aQStack_74);
    QDateTime::~QDateTime(aQStack_78);
    QDebug::~QDebug(aQStack_7c);
  }
  return;
}
