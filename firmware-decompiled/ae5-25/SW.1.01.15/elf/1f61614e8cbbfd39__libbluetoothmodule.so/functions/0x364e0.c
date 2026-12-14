// 功能：通话状态槽：首次触发时启动 1000ms 定时器；对事件 0x104/0x108 做状态记录或用 filterProgressMessage 过滤，其余记录事件；对状态事件将号码存入 this+0xc、构造 BtCallStatusConText 设置当前状态并调用其 handle(this)，最后发送 btCallUISignal。
// 名称：btCallStatesSlot
// 地址：0x364e0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::btCallStatesSlot(QByteArray, BtCallEvent) */

void __thiscall BtPhoneModule::btCallStatesSlot(BtPhoneModule *this,QByteArray *param_2,int param_3)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  BtCallStatusConText *pBVar5;
  QDebug aQStack_48 [4];
  AutoPrint aAStack_44 [8];
  RefCount *local_3c [2];
  RefCount *local_34;
  undefined4 *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  AutoPrint::AutoPrint(aAStack_44,"btphonemodule.cpp","btCallStatesSlot");
  local_34 = (RefCount *)0x1;
  local_30 = (undefined4 *)0x37;
  local_2c = "btphonemodule.cpp";
  local_28 = "void BtPhoneModule::btCallStatesSlot(QByteArray, BtCallEvent)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BtPhoneModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhoneModule->");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btCallStatesSlot");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug((QDebug *)local_3c);
  if (*(int *)(this + 0x1c) == 0) {
    uVar2 = QObject::startTimer(this,1000,1);
    *(undefined4 *)(this + 0x1c) = uVar2;
  }
  if (param_3 == 0x104) {
    AutoPrint::point(aAStack_44,0x3e);
    *(undefined4 *)(this + 0x18) = 0x104;
  }
  else {
    if (param_3 == 0x108) {
      if (*(int *)(this + 0x18) == 0x104) {
        local_34 = *(RefCount **)param_2;
        QtPrivate::RefCount::ref(local_34);
        iVar3 = filterProgressMessage(this,(QByteArray *)&local_34);
        QByteArray::~QByteArray((QByteArray *)&local_34);
        if (iVar3 != 0) {
          AutoPrint::AutoPrint((AutoPrint *)local_3c,"btphonemodule.cpp","btCallStatesSlot");
          local_34 = (RefCount *)0x1;
          local_30 = (undefined4 *)0x47;
          local_2c = "btphonemodule.cpp";
          local_28 = "void BtPhoneModule::btCallStatesSlot(QByteArray, BtCallEvent)";
          local_24 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BtPhoneModule]");
          QDebug::operator<<(pQVar1,"filterProgressMessage successful.\n");
          QDebug::~QDebug(aQStack_48);
          AutoPrint::~AutoPrint((AutoPrint *)local_3c);
          goto LAB_0003657c;
        }
      }
    }
    else {
      AutoPrint::point(aAStack_44,0x4e);
      *(int *)(this + 0x14) = param_3;
      if (param_3 != 0x101) {
        AutoPrint::point(aAStack_44,0x53);
        goto LAB_0003657c;
      }
    }
    puVar4 = (undefined4 *)QByteArray::data(param_2);
    *(undefined4 *)(this + 0xc) = *puVar4;
    *(undefined2 *)(this + 0x10) = *(undefined2 *)(puVar4 + 1);
    pBVar5 = operator_new(0xc);
    *(undefined4 *)pBVar5 = 0;
    *(undefined4 *)(pBVar5 + 4) = 0;
    *(undefined4 *)(pBVar5 + 8) = 0;
    local_34 = (RefCount *)pBVar5;
    local_30 = operator_new(0x10);
    local_30[3] = pBVar5;
    uVar2 = *(undefined4 *)(this + 0x14);
    local_30[2] = QtSharedPointer::
                  ExternalRefCountWithCustomDeleter<BtCallStatusConText,QtSharedPointer::NormalDeleter>
                  ::deleter;
    *local_30 = 1;
    local_30[1] = 1;
    BtCallStatusConText::setCurretStatus((BtCallStatusConText *)local_34,uVar2);
    (**(code **)**(undefined4 **)local_34)(*(undefined4 **)local_34,this);
    local_3c[0] = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_3c[0]);
    btCallUISignal(this,(QDebug *)local_3c);
    QByteArray::~QByteArray((QByteArray *)local_3c);
    QSharedPointer<BtCallStatusConText>::~QSharedPointer
              ((QSharedPointer<BtCallStatusConText> *)&local_34);
  }
LAB_0003657c:
  AutoPrint::~AutoPrint(aAStack_44);
  return;
}
