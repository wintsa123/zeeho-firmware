// 功能：连接 easyconnect 模块信号：取 ModuleManager 单例的 "easyconnect" 模块，将其 ecActivieStateChanged(int) 信号连到本对象 slot_enterMotoplayCancle(int)，并输出调试日志。
// 名称：ConnectCancle
// 地址：0x1656b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::ConnectCancle() */

void __thiscall CommonMessageBox::ConnectCancle(CommonMessageBox *this)

{
  int iVar1;
  code *pcVar2;
  QDebug aQStack_40 [4];
  int *local_3c;
  int local_38;
  int *local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  spappframework::ModuleManager::self();
  if (local_3c != (int *)0x0) {
    local_2c = 1;
    uStack_28 = 0x219;
    local_24 = "../Menu/UiCommon/CommonMessageBox.cpp";
    local_20 = "void CommonMessageBox::ConnectCancle()";
    local_1c = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)&local_34,"===|ConnectEcModule1");
    QDebug::~QDebug((QDebug *)&local_34);
    pcVar2 = *(code **)(*local_3c + 0x30);
    QString::QString((QString *)&local_2c,"easyconnect");
    (*pcVar2)((QDebug *)&local_34,local_3c,(QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
    if (local_34 != (int *)0x0) {
      local_2c = 1;
      uStack_28 = 0x21d;
      local_24 = "../Menu/UiCommon/CommonMessageBox.cpp";
      local_20 = "void CommonMessageBox::ConnectCancle()";
      local_1c = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_40,"===|ConnectEcModule2");
      QDebug::~QDebug(aQStack_40);
      iVar1 = (**(code **)(*local_34 + 0x40))();
      if (iVar1 != 0) {
        local_2c = 1;
        uStack_28 = 0x220;
        local_24 = "../Menu/UiCommon/CommonMessageBox.cpp";
        local_20 = "void CommonMessageBox::ConnectCancle()";
        local_1c = "default";
        QMessageLogger::debug();
        QDebug::operator<<(aQStack_40,"===|ConnectEcModule3");
        QDebug::~QDebug(aQStack_40);
        QObject::connect((QString *)&local_2c,iVar1,"2ecActivieStateChanged(int)",this,
                         "1slot_enterMotoplayCancle(int)",0x80);
        QMetaObject::Connection::~Connection((QString *)&local_2c);
      }
    }
    if (local_30 != 0) {
      FUN_001655c4();
    }
  }
  if (local_38 != 0) {
    FUN_001655c4();
  }
  return;
}
