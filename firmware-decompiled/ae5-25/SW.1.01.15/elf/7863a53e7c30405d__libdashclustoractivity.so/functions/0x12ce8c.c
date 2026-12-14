// 功能：RideDataInfo::slot_setItem1_updata：取参数高字节作为单位制设置，与 this[0xe4] 比较，变化则写入并打印 unit_metric 日志后刷新界面。
// 名称：slot_setItem1_updata
// 地址：0x12ce8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::slot_setItem1_updata(_tStrInfo_SetIt1) */

void __thiscall RideDataInfo::slot_setItem1_updata(RideDataInfo *this,undefined4 param_2)

{
  QDebug *pQVar1;
  RideDataInfo RStack_31;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  RStack_31 = SUB41((uint)param_2 >> 0x18,0);
  if (this[0xe4] != RStack_31) {
    this[0xe4] = RStack_31;
    local_24 = 1;
    uStack_20 = 0x58d;
    local_1c = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_18 = "void RideDataInfo::slot_setItem1_updata(_tStrInfo_SetIt1)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unit_metric=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0xe4]);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_setItem1_updata");
    QDebug::operator<<(pQVar1,0x58d);
    QDebug::~QDebug(aQStack_28);
    QWidget::update();
  }
  return;
}
