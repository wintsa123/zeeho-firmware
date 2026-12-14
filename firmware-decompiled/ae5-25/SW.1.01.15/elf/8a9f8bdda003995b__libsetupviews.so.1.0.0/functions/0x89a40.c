// 功能：SetupPassWord::inputFinished：密码修改流程状态机；状态 0 校验当前密码（错误提示并清空），正确则回调 inputCorrect/checkFinished 并退出；状态 1 校验旧密码后切到状态 2；状态 2 记录新密码切到状态 3；状态 3 校验确认密码，一致则保存新密码并退出，否则回到状态 2。
// 名称：inputFinished
// 地址：0x89a40
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::inputFinished(int) */

void __thiscall SetupPassWord::inputFinished(SetupPassWord *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDebug aQStack_30 [4];
  int local_2c;
  int *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = (int *)0x37;
  local_24 = "src/extendedview/setuppassword.cpp";
  local_20 = "void SetupPassWord::inputFinished(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupPassWord]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"inputFinished");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  iVar2 = *(int *)(this + 0x1c);
  if (iVar2 == 0) {
    local_2c = 1;
    if (*(int *)(this + 0x2c) != param_1) {
      local_28 = (int *)0x40;
      local_24 = "src/extendedview/setuppassword.cpp";
      local_20 = "void SetupPassWord::inputFinished(int)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupPassWord]");
      QDebug::operator<<(pQVar1,"password is erorr!!!");
      QDebug::~QDebug(aQStack_30);
      uVar3 = *(undefined4 *)(this + 0x18);
      QMetaObject::tr((char *)&local_2c,(char *)&staticMetaObject,0xafba9);
      ComPassWord::setMessage(uVar3,(QSharedPointer<SetupItem> *)&local_2c);
      QString::~QString((QString *)&local_2c);
      ComPassWord::clearInput();
      inputErorr(this);
      return;
    }
    local_28 = (int *)0x3b;
    local_24 = "src/extendedview/setuppassword.cpp";
    local_20 = "void SetupPassWord::inputFinished(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupPassWord]");
    QDebug::operator<<(pQVar1,"password is correct!!!");
    QDebug::~QDebug(aQStack_30);
    inputCorrect(this);
    local_2c = *(int *)(this + 0x24);
    local_28 = *(int **)(this + 0x28);
    if (local_28 != (int *)0x0) {
      QBasicAtomicOps<4>::ref<int>(local_28);
      QBasicAtomicOps<4>::ref<int>(local_28 + 1);
    }
    checkFinished(this,(QSharedPointer<SetupItem> *)&local_2c,1);
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_2c);
LAB_00089b18:
    exit(this);
  }
  else {
    if (iVar2 == 1) {
      local_2c = iVar2;
      if (*(int *)(this + 0x2c) == param_1) {
        local_28 = (int *)0x47;
        local_24 = "src/extendedview/setuppassword.cpp";
        local_20 = "void SetupPassWord::inputFinished(int)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupPassWord]");
        QDebug::operator<<(pQVar1,"old password is correct!!!");
        QDebug::~QDebug(aQStack_30);
        uVar3 = *(undefined4 *)(this + 0x18);
        *(undefined4 *)(this + 0x1c) = 2;
        QMetaObject::tr((char *)&local_2c,(char *)&staticMetaObject,0xafcca);
        ComPassWord::setMessage(uVar3,(QSharedPointer<SetupItem> *)&local_2c);
      }
      else {
        local_28 = (int *)0x4d;
        local_24 = "src/extendedview/setuppassword.cpp";
        local_20 = "void SetupPassWord::inputFinished(int)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupPassWord]");
        QDebug::operator<<(pQVar1,"old password is erorr!!!");
        QDebug::~QDebug(aQStack_30);
        uVar3 = *(undefined4 *)(this + 0x18);
        QMetaObject::tr((char *)&local_2c,(char *)&staticMetaObject,0xafb9c);
        ComPassWord::setMessage(uVar3,(QSharedPointer<SetupItem> *)&local_2c);
      }
    }
    else if (iVar2 == 2) {
      *(undefined4 *)(this + 0x1c) = 3;
      *(int *)(this + 0x30) = param_1;
      uVar3 = *(undefined4 *)(this + 0x18);
      QMetaObject::tr((char *)&local_2c,(char *)&staticMetaObject,0xafcf2);
      ComPassWord::setMessage(uVar3,(QSharedPointer<SetupItem> *)&local_2c);
    }
    else {
      if (iVar2 != 3) {
        return;
      }
      if (*(int *)(this + 0x30) == param_1) {
        local_2c = 1;
        local_28 = (int *)0x59;
        local_24 = "src/extendedview/setuppassword.cpp";
        local_20 = "void SetupPassWord::inputFinished(int)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupPassWord]");
        QDebug::operator<<(pQVar1,"save new password!");
        QDebug::~QDebug(aQStack_30);
        saveNewPassword(this,*(int *)(this + 0x30));
        goto LAB_00089b18;
      }
      *(undefined4 *)(this + 0x1c) = 2;
      uVar3 = *(undefined4 *)(this + 0x18);
      QMetaObject::tr((char *)&local_2c,(char *)&staticMetaObject,0xafcca);
      ComPassWord::setMessage(uVar3,(QSharedPointer<SetupItem> *)&local_2c);
    }
    QString::~QString((QString *)&local_2c);
    ComPassWord::clearInput();
  }
  return;
}
