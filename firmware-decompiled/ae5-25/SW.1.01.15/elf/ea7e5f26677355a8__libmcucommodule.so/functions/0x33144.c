// 功能：创建弹窗记录。+0x5f 为零、+0x60 非零或记录类型为 2 时才继续。当前编号为负时保存记录并显示，否则转交 +0x28 对象的虚表方法。
// 名称：showFlault
// 地址：0x33144
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::showFlault(int, int, QString) */

void __thiscall
DialogControl::showFlault
          (DialogControl *this,undefined4 param_1,undefined4 param_2,undefined4 *param_4)

{
  QDebug *pQVar1;
  QDebug aQStack_74 [4];
  QDateTime aQStack_70 [4];
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  RefCount *local_58;
  undefined4 uStack_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  QString aQStack_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  DialogControl local_34;
  undefined4 local_30;
  undefined2 local_2c;

  local_58 = (RefCount *)*param_4;
  QtPrivate::RefCount::ref(local_58);
  createDialog(aQStack_44,this,param_1,param_2,(QString *)&local_58);
  QString::~QString((QString *)&local_58);
  if (((this[0x5f] == (DialogControl)0x0) || (this[0x60] != (DialogControl)0x0)) || (local_40 == 2))
  {
    local_58 = (RefCount *)0x1;
    uStack_54 = 0x9e;
    local_50 = "dialogmcu/dialogctrl.cpp";
    local_4c = "void DialogControl::showFlault(int, int, QString)";
    local_48 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_6c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_68);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_68);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showFlault");
    QString::QString(aQStack_64,"===|showFlault: %1, %2");
    QString::arg(aQStack_60,aQStack_64,*(undefined4 *)(this + 0x18),0,10,0x20);
    QString::arg(aQStack_5c,aQStack_60,local_38,0,10,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_5c);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QString::~QString(aQStack_68);
    QString::~QString(aQStack_6c);
    QDateTime::~QDateTime(aQStack_70);
    QDebug::~QDebug(aQStack_74);
    if (*(int *)(this + 0x18) < 0) {
      QString::operator=((QString *)(this + 0xc),aQStack_44);
      *(int *)(this + 0x10) = local_40;
      *(undefined4 *)(this + 0x14) = local_3c;
      *(undefined4 *)(this + 0x18) = local_38;
      this[0x1c] = local_34;
      *(undefined4 *)(this + 0x20) = local_30;
      *(undefined2 *)(this + 0x24) = local_2c;
      showDialog(this);
    }
    else {
      (**(code **)(**(int **)(this + 0x28) + 0x38))(*(int **)(this + 0x28),aQStack_44);
    }
  }
  QString::~QString(aQStack_44);
  return;
}
