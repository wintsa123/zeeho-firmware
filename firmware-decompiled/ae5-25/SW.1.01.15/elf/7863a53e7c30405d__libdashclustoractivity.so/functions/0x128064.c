// 功能：CurrentDataInfo：设置 ShowType。
// 名称：setShowType
// 地址：0x128064
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::setShowType() */

void __thiscall CurrentDataInfo::setShowType(CurrentDataInfo *this)

{
  QDebug *pQVar1;
  char *pcVar2;
  undefined4 uVar3;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((((m_noBoundFlag == '\0') && (m_serviceExpireFlag == '\0')) &&
      (this[0xa8] == (CurrentDataInfo)0x0)) && (*(int *)(this + 0x68) != 0)) {
    uVar3 = 1;
    if (this[0xaa] == (CurrentDataInfo)0x0) goto LAB_00128088;
    local_34 = 1;
    local_30 = 0x2de;
    local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_28 = "void CurrentDataInfo::setShowType()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_preServiceExpireFlag=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0xaa]);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setShowType");
    QDebug::operator<<(pQVar1,0x2de);
    QDebug::~QDebug(aQStack_38);
  }
  uVar3 = 0;
LAB_00128088:
  *(undefined4 *)(this + 0x18) = uVar3;
  local_34 = 1;
  local_30 = 0x2e5;
  local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_28 = "void CurrentDataInfo::setShowType()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"setShowType");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2e5);
  (*(code *)**(undefined4 **)this)(this);
  pcVar2 = (char *)QMetaObject::className();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_showType=");
  QDebug::operator<<(pQVar1,*(int *)(this + 0x18));
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  local_30 = 0x2e6;
  local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_28 = "void CurrentDataInfo::setShowType()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"setShowType");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2e6);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)m_noBoundFlag);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)m_serviceExpireFlag);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0xa8]);
  QDebug::operator<<(pQVar1,*(int *)(this + 0x68));
  QDebug::~QDebug(aQStack_38);
  return;
}
