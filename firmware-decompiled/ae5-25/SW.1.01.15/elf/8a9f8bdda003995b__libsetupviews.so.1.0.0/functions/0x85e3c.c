// 功能：升级包校验结果槽：按 param_1 切换 Verify Pass/Verify Failed 文案，设置 ComDialog 按钮禁用状态并显示校验信息。
// 名称：ChecksumVerified
// 地址：0x85e3c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::ChecksumVerified(int) */

void __thiscall UserUpdateDialog::ChecksumVerified(UserUpdateDialog *this,int param_1)

{
  undefined4 *puVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  undefined4 *local_34;
  undefined4 *puStack_30;
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  uStack_28 = 0xf9;
  local_24 = "src/extendedview/setupuserupdate.cpp";
  local_20 = "void UserUpdateDialog::ChecksumVerified(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ChecksumVerified state:");
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug((QDebug *)&puStack_30);
  local_34 = &QArrayData::shared_null;
  if (param_1 != 0) {
    tr((char *)&local_2c,"Verify Failed",0);
    puVar1 = local_34;
    local_34 = (undefined4 *)local_2c;
    local_2c = (RefCount *)puVar1;
    QString::~QString((QString *)&local_2c);
  }
  else {
    tr((char *)&puStack_30,"Verify Pass",0);
    puVar1 = local_34;
    local_34 = puStack_30;
    puStack_30 = puVar1;
    QString::~QString((QString *)&puStack_30);
  }
  ComDialog::setButtonDisable(*(undefined4 *)(this + 0x28),0,param_1 != 0);
  uVar3 = *(undefined4 *)(this + 0x28);
  local_2c = *(RefCount **)(this + 0x2c);
  QtPrivate::RefCount::ref(local_2c);
  QString::append((QString *)&local_2c);
  ComDialog::setMessage(uVar3,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_34);
  return;
}
