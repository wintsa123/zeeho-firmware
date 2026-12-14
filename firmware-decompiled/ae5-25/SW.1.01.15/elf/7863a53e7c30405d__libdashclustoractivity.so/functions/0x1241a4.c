// 功能：CallInfo::RightOperator：若当前选中行号小于模型行数，先输出调试日志，再通过模型 data(role 0x104) 取该行号码字符串；非空时转换 UTF-8 为 std::string 并调用 CallPhone(this,this+0xb4,号码) 拨号。
// 名称：RightOperator
// 地址：0x1241a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::RightOperator(QSharedPointer<OperatorWidget>) */

void CallInfo::RightOperator(CallInfo *param_1)

{
  char **ppcVar1;
  int iVar2;
  QDebug *pQVar3;
  int *piVar4;
  code *pcVar5;
  char *pcVar6;
  char *pcVar7;
  QDebug aQStack_7c [4];
  int local_78;
  char *local_74;
  int local_70 [4];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  char **local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QAbstractItemView::currentIndex();
  ppcVar1 = local_40;
  local_40 = (char **)0xffffffff;
  local_3c = (char *)0xffffffff;
  local_38 = (char *)0x0;
  local_34 = (char *)0x0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x78) + 0x3c))(*(int **)(param_1 + 0x78),&local_40);
  if ((int)ppcVar1 < iVar2) {
    local_40 = (char **)0x1;
    local_3c = (char *)0x26;
    local_38 = "../Menu/Dialog/CallInfo.cpp";
    local_34 = "virtual void CallInfo::RightOperator(QSharedPointer<OperatorWidget>)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(aQStack_7c,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"CallInfo");
    piVar4 = (int *)QDebug::operator<<(pQVar3,"RightOperator");
    local_78 = *piVar4;
    *(int *)(local_78 + 0xc) = *(int *)(local_78 + 0xc) + 1;
    piVar4 = *(int **)(param_1 + 0x78);
    pcVar5 = *(code **)(*piVar4 + 0x48);
    local_60 = 0xffffffff;
    uStack_5c = 0xffffffff;
    local_58 = 0;
    uStack_54 = 0;
    (**(code **)(*piVar4 + 0x30))((QDebug *)&local_50,piVar4,ppcVar1,0,&local_60);
    (*pcVar5)((QVariant *)local_70,piVar4,(QDebug *)&local_50,0x104);
    ::operator<<((QDebug *)&local_74,&local_78,(QVariant *)local_70);
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_74,"RightOperator");
    QDebug::operator<<(pQVar3,0x26);
    QDebug::~QDebug((QDebug *)&local_74);
    QVariant::~QVariant((QVariant *)local_70);
    QDebug::~QDebug((QDebug *)&local_78);
    QDebug::~QDebug(aQStack_7c);
    piVar4 = *(int **)(param_1 + 0x78);
    pcVar5 = *(code **)(*piVar4 + 0x48);
    local_50 = 0xffffffff;
    uStack_4c = 0xffffffff;
    local_48 = 0;
    uStack_44 = 0;
    (**(code **)(*piVar4 + 0x30))(&local_40,piVar4,ppcVar1,0,(QDebug *)&local_50);
    (*pcVar5)((QVariant *)&local_60,piVar4,&local_40,0x104);
    QVariant::toString();
    iVar2 = *(int *)(local_70[0] + 4);
    QString::~QString((QString *)local_70);
    QVariant::~QVariant((QVariant *)&local_60);
    if (iVar2 != 0) {
      piVar4 = *(int **)(param_1 + 0x78);
      pcVar5 = *(code **)(*piVar4 + 0x48);
      local_60 = 0xffffffff;
      uStack_5c = 0xffffffff;
      local_58 = 0;
      uStack_54 = 0;
      (**(code **)(*piVar4 + 0x30))((QDebug *)&local_50,piVar4,ppcVar1,0,(QVariant *)&local_60);
      (*pcVar5)((QString *)local_70,piVar4,(QDebug *)&local_50,0x104);
      QVariant::toString();
      QString::toUtf8_helper((QString *)&local_78);
      pcVar6 = (char *)(local_78 + *(int *)(local_78 + 0xc));
      local_74 = *(char **)(local_78 + 4);
      local_40 = &local_38;
      pcVar7 = pcVar6 + (int)local_74;
      if ((pcVar6 == (char *)0x0) && (pcVar7 != (char *)0x0)) {
        std::__throw_logic_error("basic_string::_M_construct null not valid");
        QByteArray::~QByteArray((QByteArray *)&local_78);
        do {
          QString::~QString((QString *)aQStack_7c);
          QVariant::~QVariant((QVariant *)local_70);
          __cxa_end_cleanup();
          std::__cxx11::string::_M_dispose();
        } while( true );
      }
      if ((char *)0xf < local_74) {
        local_40 = (char **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_74);
        local_38 = local_74;
      }
      std::__cxx11::string::_S_copy_chars((char *)local_40,pcVar6,pcVar7);
      local_3c = local_74;
      *(char *)((int)local_40 + (int)local_74) = '\0';
      QByteArray::~QByteArray((QByteArray *)&local_78);
      CallPhone(param_1,param_1 + 0xb4,(char *)local_40);
      std::__cxx11::string::_M_dispose();
      QString::~QString((QString *)aQStack_7c);
      QVariant::~QVariant((QVariant *)local_70);
      local_40 = (char **)0x1;
      local_3c = (char *)0x29;
      local_38 = "../Menu/Dialog/CallInfo.cpp";
      local_34 = "virtual void CallInfo::RightOperator(QSharedPointer<OperatorWidget>)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_50,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"CallInfo");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator GetInstance()->CallPhone");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
      QDebug::operator<<(pQVar3,0x29);
      QDebug::~QDebug((QDebug *)&local_50);
    }
  }
  return;
}
