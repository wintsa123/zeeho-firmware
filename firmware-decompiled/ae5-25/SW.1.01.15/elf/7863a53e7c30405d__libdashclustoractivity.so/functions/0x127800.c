// 功能：CurrentDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD：打印类名、datatype、transferstate 调试日志后，调用当前对象虚函数 +0x140(datatype,transferstate) 转发处理骑行记录数据。
// 名称：slot_MCU_SIGNAL_RIDE_INFO_RECORD
// 地址：0x127800
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int) */

void __thiscall
CurrentDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(CurrentDataInfo *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  char *pcVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xda;
  local_24 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_20 = "void CurrentDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
  (*(code *)**(undefined4 **)this)(this);
  pcVar2 = (char *)QMetaObject::className();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"datatype=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"transferstate=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
  QDebug::operator<<(pQVar1,0xda);
  QDebug::~QDebug(aQStack_30);
  (**(code **)(*(int *)this + 0x140))(this,param_1,param_2);
  return;
}
