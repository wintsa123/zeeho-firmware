// 功能：系统状态变化槽：日志后把模块名转 std::string 与常量比较，匹配则用 ActivityManager 传递开关状态。
// 名称：sysStateChangedSlot
// 地址：0x41e98ec0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::sysStateChangedSlot(QString, QVariant) */

void __thiscall
BaseControl::sysStateChangedSlot(undefined4 param_1,QString *param_2,undefined4 param_3)

{
  char **ppcVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *extraout_r3;
  char *pcVar6;
  code *pcVar7;
  char *pcVar8;
  QDebug aQStack_44 [4];
  int local_40;
  char *local_3c;
  char **local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = (char **)0x1;
  local_34 = (char *)0x262;
  local_30 = "base/basecontrol.cpp";
  local_2c = "void BaseControl::sysStateChangedSlot(QString, QVariant)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[basecontrol]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"sysStateChangedSlot");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x262);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," module: ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
  piVar3 = (int *)QDebug::operator<<(pQVar2," onoff: ");
  local_40 = *piVar3;
  *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
  operator<<((QDebug *)&local_3c,(QDebug *)&local_40,param_3);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug(aQStack_44);
  QString::toUtf8_helper((QString *)&local_40);
  local_38 = &local_30;
  pcVar6 = (char *)(*(int *)(local_40 + 0xc) + local_40);
  local_3c = *(char **)(local_40 + 4);
  pcVar8 = pcVar6 + (int)local_3c;
  if ((pcVar6 == (char *)0x0) && (pcVar8 != (char *)0x0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    QByteArray::~QByteArray((QByteArray *)&local_40);
    __cxa_end_cleanup();
    local_3c = extraout_r3;
  }
  if ((char *)0xf < local_3c) {
    local_38 = (char **)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30 = local_3c;
  }
  std::__cxx11::string::_S_copy_chars((char *)local_38,pcVar6,pcVar8);
  local_34 = local_3c;
  *(char *)((int)local_38 + (int)local_3c) = '\0';
  QByteArray::~QByteArray((QByteArray *)&local_40);
  iVar4 = std::__cxx11::string::compare((char *)&local_38);
  std::__cxx11::string::_M_dispose();
  if (iVar4 == 0) {
    spappframework::ActivityManager::self();
    ppcVar1 = local_38;
    pcVar7 = *(code **)(*local_38 + 0x30);
    uVar5 = QVariant::toBool();
    (*pcVar7)(ppcVar1,uVar5);
    QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
              ((QSharedPointer<spappframework::ActivityManager> *)&local_38);
  }
  return;
}
