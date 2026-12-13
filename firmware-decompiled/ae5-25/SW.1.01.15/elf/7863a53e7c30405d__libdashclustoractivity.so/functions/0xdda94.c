// 功能：构造 StateStop 对象。
// 名称：StateStop
// 地址：0xdda94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateStop::StateStop(PasswordUL*) */

StateStop * __thiscall StateStop::StateStop(StateStop *this,PasswordUL *param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  QTimer *this_00;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  int local_68;
  QDateTime aQStack_58 [4];
  QDebug aQStack_54 [4];
  QDebug aQStack_50 [4];
  int local_4c;
  QDebug aQStack_48 [4];
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  State::State((State *)this,param_1);
  iVar5 = 0;
  this[0x10] = (StateStop)0x0;
  *(undefined ***)this = &PTR_metaObject_021299c4;
  *(undefined4 *)(this + 0xc) = 4;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  if (*(int *)(this + 8) != 0) {
    for (; iVar4 = *(int *)(*(int *)(this + 8) + 0x1e8),
        iVar5 < *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8); iVar5 = iVar5 + 1) {
      QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
      QWidget::hide();
    }
    lVar6 = ReadErrorTime(false);
    QDateTime::fromMSecsSinceEpoch(CONCAT44(1000,aQStack_58));
    local_3c = (code *)0x1;
    local_38 = 0x38d;
    local_34 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_30 = "StateStop::StateStop(PasswordUL*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"StateStop");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"StateStop");
    piVar2 = (int *)QDebug::operator<<(pQVar1,0x38d);
    local_4c = *piVar2;
    *(int *)(local_4c + 0xc) = *(int *)(local_4c + 0xc) + 1;
    ::operator<<(aQStack_50,(QDebug *)&local_4c,aQStack_58);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_54,aQStack_50,(QDateTime *)&local_44);
    QDebug::~QDebug(aQStack_54);
    QDateTime::~QDateTime((QDateTime *)&local_44);
    QDebug::~QDebug(aQStack_50);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug(aQStack_48);
    if (lVar6 == -1) {
      QDateTime::currentDateTime();
      uVar7 = QDateTime::toMSecsSinceEpoch();
      lVar6 = __aeabi_ldivmod((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1000,0);
      QDateTime::~QDateTime((QDateTime *)&local_3c);
      WriteErrorTime((StateStop *)lVar6,CONCAT44(extraout_r3,extraout_r2));
    }
    local_68 = (int)lVar6;
    QDateTime::currentDateTime();
    uVar7 = QDateTime::toMSecsSinceEpoch();
    lVar8 = __aeabi_ldivmod((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1000,0);
    QDateTime::~QDateTime((QDateTime *)&local_3c);
    if ((int)((ulonglong)(lVar8 - lVar6) >> 0x20) < (int)(uint)((uint)(lVar8 - lVar6) < 600)) {
      this_00 = operator_new(0x18);
      QTimer::QTimer(this_00,(QObject *)this);
      *(QTimer **)(this + 0x18) = this_00;
      local_44 = QTimer::timeout;
      local_40 = 0;
      local_3c = slot_SetButtonEnable;
      local_38 = 0;
      puVar3 = operator_new(0x10);
      *puVar3 = 1;
      puVar3[1] = QtPrivate::QSlotObject<void(StateStop::*)(),QtPrivate::List<>,void>::impl;
      puVar3[2] = local_3c;
      puVar3[3] = local_38;
      QObject::connectImpl
                (aQStack_48,this_00,&local_44,this,(QDateTime *)&local_3c,puVar3,0,0,
                 &QTimer::staticMetaObject);
      QMetaObject::Connection::~Connection(aQStack_48);
      iVar5 = *(int *)(this + 0x18);
      local_68 = local_68 + (600 - (int)lVar8);
      *(int *)(this + 0x14) = local_68;
      *(int *)(*(int *)(this + 8) + 0x1fc) = local_68;
      QTimer::start(iVar5);
    }
    else {
      slot_SetButtonEnable(this);
      *(undefined4 *)(*(int *)(this + 8) + 0x1fc) = *(undefined4 *)(this + 0x14);
    }
    QWidget::update();
    QDateTime::~QDateTime(aQStack_58);
  }
  return this;
}
