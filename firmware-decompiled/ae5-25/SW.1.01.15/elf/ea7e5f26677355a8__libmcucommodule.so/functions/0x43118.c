// 功能：MCUCOMModule：读取 Instance。
// 名称：getInstance
// 地址：0x43118
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::getInstance() */

MCUCOMModule * MCUCOMModule::getInstance(void)

{
  QDebug *pQVar1;
  int *piVar2;
  MCUCOMModule *this;
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  if (m_Instance == (MCUCOMModule *)0x0) {
    local_28 = 0x137;
    local_24 = "mcucommodule.cpp";
    local_20 = "static MCUCOMModule* MCUCOMModule::getInstance()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    piVar2 = (int *)QDebug::operator<<(pQVar1,"m_Instance-2:");
    local_34 = *piVar2;
    *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
    ::operator<<(aQStack_30,(QDebug *)&local_34,m_Instance);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug((QDebug *)&local_34);
    QDebug::~QDebug(aQStack_38);
    this = operator_new(0x101594);
    MCUCOMModule(this);
    m_Instance = this;
  }
  else {
    local_28 = 0x13c;
    local_24 = "mcucommodule.cpp";
    local_20 = "static MCUCOMModule* MCUCOMModule::getInstance()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    piVar2 = (int *)QDebug::operator<<(pQVar1,"m_Instance-3:");
    local_34 = *piVar2;
    *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
    ::operator<<(aQStack_30,(QDebug *)&local_34,m_Instance);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug((QDebug *)&local_34);
    QDebug::~QDebug(aQStack_38);
  }
  return m_Instance;
}
