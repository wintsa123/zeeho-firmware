// 功能：CurrentDataInfo::getserviceExpireFlag（静态）：MCUCOMModule 单例为空时置 m_serviceExpireFlag=1；否则调用 mcucom_get_sysState、取当前时间秒数（大于 0x7080 时减去 0x7080，即 8 小时时区偏移）换算为日期并打印调试信息，最后调用 updateExpireTimeAndFlag(日期) 更新到期时间与标志。
// 名称：getserviceExpireFlag
// 地址：0x127f24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::getserviceExpireFlag() */

void CurrentDataInfo::getserviceExpireFlag(void)

{
  int iVar1;
  uint uVar2;
  QDebug *pQVar3;
  int *piVar4;
  undefined4 extraout_r1;
  QDebug aQStack_5c [4];
  int local_58;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDebug aQStack_4c [4];
  undefined1 auStack_48 [16];
  uint local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = MCUCOMModule::GetInstance();
  if (iVar1 == 0) {
    m_serviceExpireFlag = 1;
  }
  else {
    MCUCOMModule::mcucom_get_sysState();
    QDateTime::currentDateTime();
    uVar2 = QDateTime::toTime_t();
    QDateTime::~QDateTime((QDateTime *)&local_34);
    if (0x7080 < uVar2) {
      uVar2 = uVar2 - 0x7080;
    }
    QDateTime::fromMSecsSinceEpoch(CONCAT44(extraout_r1,(QDateTime *)&local_34));
    QDateTime::date();
    QDateTime::~QDateTime((QDateTime *)&local_34);
    local_34 = 1;
    uStack_30 = 0x29a;
    local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_28 = "static void CurrentDataInfo::getserviceExpireFlag()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_5c,"CurrentDataInfo::getserviceExpireFlag");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_38);
    piVar4 = (int *)QDebug::operator<<(pQVar3,uVar2);
    local_58 = *piVar4;
    *(int *)(local_58 + 0xc) = *(int *)(local_58 + 0xc) + 1;
    ::operator<<(aQStack_54,(QDebug *)&local_58,auStack_48);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_4c,aQStack_54,aQStack_50);
    QDebug::~QDebug(aQStack_4c);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_54);
    QDebug::~QDebug((QDebug *)&local_58);
    QDebug::~QDebug(aQStack_5c);
    updateExpireTimeAndFlag(local_38);
  }
  return;
}
