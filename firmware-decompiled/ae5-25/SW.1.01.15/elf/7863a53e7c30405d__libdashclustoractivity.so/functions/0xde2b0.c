// 功能：功能未能确认；可见对 StateStop::ReadErrorTime、QDateTime::currentDateTime 的调用。
// 名称：slot_delayErrorShow
// 地址：0xde2b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::slot_delayErrorShow() */

void __thiscall PasswordUL::slot_delayErrorShow(PasswordUL *this)

{
  uint uVar1;
  QDebug *pQVar2;
  StateInputFirst *this_00;
  StateStop *this_01;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  double dVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  lVar5 = StateStop::ReadErrorTime(false);
  QDateTime::currentDateTime();
  uVar6 = QDateTime::toMSecsSinceEpoch();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  uVar1 = (uint)uVar6;
  lVar7 = __aeabi_ldivmod(uVar1,iVar3,1000,0);
  QDateTime::~QDateTime((QDateTime *)&local_34);
  local_34 = 1;
  uStack_30 = 0x20a;
  local_2c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
  local_28 = "void PasswordUL::slot_delayErrorShow()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"PasswordUL");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ReadErrorTime");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,lVar5);
  QDebug::operator<<(pQVar2,lVar7);
  QDebug::~QDebug(aQStack_38);
  if ((int)(-(uint)(9999 < uVar1) - iVar3) < 0 !=
      (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(9999 < uVar1)))) {
    dVar4 = (double)__aeabi_l2d((int)(lVar7 - lVar5),(int)((ulonglong)(lVar7 - lVar5) >> 0x20));
    if (ABS(dVar4) < 600.0) {
      this_01 = operator_new(0x1c);
      StateStop::StateStop(this_01,this);
      *(StateStop **)(this + 0x1e0) = this_01;
    }
    else {
      this_00 = operator_new(0x10);
      StateInputFirst::StateInputFirst(this_00,this);
      *(StateInputFirst **)(this + 0x1e0) = this_00;
      StateStop::WriteErrorTime((StateStop *)0xffffffff,CONCAT44(extraout_r3,extraout_r2));
      WriteErrorTimes(this,0);
      *(undefined4 *)(this + 0x1f8) = 0;
    }
    QTimer::stop();
    QWidget::show();
  }
  return;
}
