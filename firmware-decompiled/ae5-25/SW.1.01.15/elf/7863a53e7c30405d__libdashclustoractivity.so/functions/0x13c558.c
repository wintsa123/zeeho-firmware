// 功能：RideSet::VHAL_Rideset：IpcModule 存在时读取 setItem4/setItem3 报文，按功能名把 param_3 写入对应字节字段并下发："BSD" 写 setItem4 第 2 字节（字段后雷达 BSD）、"RCW" 写 setItem4 第 1 字节、"FCW" 写 setItem3 第 1 字节（fcw_level）、DAT_0019f05f 写 setItem3 第 4 字节（后视镜亮度调节）、DAT_0019f075 写 setItem3 第 2 字节、DAT_0019f082 写 setItem3 第 3 字节、DAT_0019f09e 写 setItem4 第 4 字节；前四类分支附带时间戳与字段值的 QDebug 日志，未匹配名称直接返回。
// 名称：VHAL_Rideset
// 地址：0x13c558
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideSet::VHAL_Rideset(QString, int) */

void __thiscall RideSet::VHAL_Rideset(undefined4 param_1,QString *param_2,int param_3)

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
  undefined4 local_48;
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
    IpcModule::get_ipc_setItem4();
    IpcModule::get_ipc_setItem3();
    iVar3 = QString::operator==(param_2,"BSD");
    iVar6 = param_3 >> 0x1f;
    uVar1 = (undefined1)param_3;
    if (iVar3 == 0) {
      iVar3 = QString::operator==(param_2,"RCW");
      if (iVar3 == 0) {
        iVar3 = QString::operator==(param_2,"FCW");
        if (iVar3 == 0) {
          iVar3 = QString::operator==(param_2,&DAT_0019f05f);
          if (iVar3 == 0) {
            iVar3 = QString::operator==(param_2,&DAT_0019f075);
            if (iVar3 == 0) {
              iVar3 = QString::operator==(param_2,&DAT_0019f082);
              if (iVar3 == 0) {
                iVar3 = QString::operator==(param_2,&DAT_0019f09e);
                if (iVar3 == 0) {
                  return;
                }
                uStack_5c = CONCAT13(uVar1,(undefined3)uStack_5c);
                IpcModule::ipc_set_setItem4
                          (iVar2,local_64,uStack_60,uStack_5c,local_58,
                           CONCAT13(uVar7,(int3)uStack_54));
                return;
              }
              local_48._0_3_ = CONCAT12(uVar1,(undefined2)local_48);
            }
            else {
              local_48._0_2_ = CONCAT11(uVar1,(undefined1)local_48);
            }
            IpcModule::ipc_set_setItem3(iVar2,local_50,uStack_4c,local_48,local_44,uStack_40);
            return;
          }
          local_48 = CONCAT13(uVar1,(undefined3)local_48);
          IpcModule::ipc_set_setItem3(iVar2,local_50,uStack_4c,local_48,local_44,uStack_40);
          local_3c = 1;
          uStack_38 = 0xba;
          local_34 = "../Menu/MenuSet/RideSet/RideSet.cpp";
          local_30 = "void RideSet::VHAL_Rideset(QString, int)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar4 = (QDebug *)QDebug::operator<<(aQStack_7c,"[BaseWidget]");
          QDateTime::currentDateTime();
          QString::QString(aQStack_74,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString(aQStack_70);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_70);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0xba);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"VHAL_Rideset");
          QString::QString(aQStack_6c,
                           "===|RideSet::VHAL_Rideset SetIt3.rearview_mirror_brightness_adjust: %1")
          ;
          QString::arg(aQStack_68,aQStack_6c,param_3,iVar6,0,10,0x20);
          puVar5 = (undefined4 *)QDebug::operator<<(pQVar4,aQStack_68);
          endl((QTextStream *)*puVar5);
        }
        else {
          local_48 = CONCAT31(local_48._1_3_,uVar1);
          IpcModule::ipc_set_setItem3(iVar2,local_50,uStack_4c,local_48,local_44,uStack_40);
          local_3c = 1;
          uStack_38 = 0xb4;
          local_34 = "../Menu/MenuSet/RideSet/RideSet.cpp";
          local_30 = "void RideSet::VHAL_Rideset(QString, int)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar4 = (QDebug *)QDebug::operator<<(aQStack_7c,"[BaseWidget]");
          QDateTime::currentDateTime();
          QString::QString(aQStack_74,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString(aQStack_70);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_70);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0xb4);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"VHAL_Rideset");
          QString::QString(aQStack_6c,"===|RideSet::VHAL_Rideset SetIt3.fcw_level: %1");
          QString::arg(aQStack_68,aQStack_6c,param_3,iVar6,0,10,0x20);
          puVar5 = (undefined4 *)QDebug::operator<<(pQVar4,aQStack_68);
          endl((QTextStream *)*puVar5);
        }
      }
      else {
        local_64 = CONCAT31(local_64._1_3_,uVar1);
        IpcModule::ipc_set_setItem4
                  (iVar2,local_64,uStack_60,uStack_5c,local_58,CONCAT13(uVar7,(int3)uStack_54));
        local_3c = 1;
        uStack_38 = 0xae;
        local_34 = "../Menu/MenuSet/RideSet/RideSet.cpp";
        local_30 = "void RideSet::VHAL_Rideset(QString, int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_7c,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_74,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_70);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_70);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0xae);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"VHAL_Rideset");
        QString::QString(aQStack_6c,"===|RideSet::VHAL_Rideset SetIt4.rear_radar_rcw: %1");
        QString::arg(aQStack_68,aQStack_6c,param_3,iVar6,0,10,0x20);
        puVar5 = (undefined4 *)QDebug::operator<<(pQVar4,aQStack_68);
        endl((QTextStream *)*puVar5);
      }
    }
    else {
      local_64._0_2_ = CONCAT11(uVar1,(undefined1)local_64);
      IpcModule::ipc_set_setItem4
                (iVar2,local_64,uStack_60,uStack_5c,local_58,CONCAT13(uVar7,(int3)uStack_54));
      local_3c = 1;
      uStack_38 = 0xa8;
      local_34 = "../Menu/MenuSet/RideSet/RideSet.cpp";
      local_30 = "void RideSet::VHAL_Rideset(QString, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_7c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_74,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_70);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_70);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0xa8);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"VHAL_Rideset");
      QString::QString(aQStack_6c,"===|RideSet::VHAL_Rideset SetIt4.rear_radar_bsd: %1");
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
