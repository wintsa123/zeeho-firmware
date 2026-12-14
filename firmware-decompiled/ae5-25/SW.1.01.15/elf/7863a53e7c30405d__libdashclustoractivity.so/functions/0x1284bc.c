// 功能：CurrentDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP：打印服务到期时间戳参数日志；页面可见时调用 updateExpireTimeAndFlag 更新到期时间/标志、setShowType 重算显示类型并刷新界面。
// 名称：slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP
// 地址：0x1284bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(int) */

void __thiscall
CurrentDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(CurrentDataInfo *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xe6;
  local_1c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_18 = "void CurrentDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"value=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP");
  QDebug::operator<<(pQVar1,0xe6);
  QDebug::~QDebug(aQStack_28);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if (iVar2 != 0) {
    updateExpireTimeAndFlag(param_1);
    setShowType(this);
    QWidget::update();
  }
  return;
}
