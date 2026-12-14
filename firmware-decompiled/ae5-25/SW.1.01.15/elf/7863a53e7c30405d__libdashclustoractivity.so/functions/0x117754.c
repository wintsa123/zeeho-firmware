// 功能：PropertyDelegate::GetSYSPRO_NAME_AUTOLIGHT：读取属性 persist.sys.autolight 并返回 QString；读取结果为 "fail" 时记录日志，若传入默认值非空则用默认值回写属性并返回该默认值。
// 名称：GetSYSPRO_NAME_AUTOLIGHT
// 地址：0x117754
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PropertyDelegate::GetSYSPRO_NAME_AUTOLIGHT(QString) */

PropertyDelegate * __thiscall
PropertyDelegate::GetSYSPRO_NAME_AUTOLIGHT(PropertyDelegate *this,undefined4 *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_b0 [4];
  RefCount *local_ac;
  undefined4 uStack_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char local_98 [128];

  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  property_get("persist.sys.autolight",local_98,&DAT_001885aa);
  iVar1 = strcmp(local_98,"fail");
  if (iVar1 == 0) {
    local_ac = (RefCount *)0x1;
    uStack_a8 = 0x6b;
    local_a4 = "../Menu/DataExchagne/PropertyDelegate.h";
    local_a0 = "static QString PropertyDelegate::GetSYSPRO_NAME_AUTOLIGHT(QString)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_b0,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_property");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"persist.sys.autolight");
    QDebug::operator<<(pQVar2,"fail");
    QDebug::~QDebug(aQStack_b0);
    local_ac = (RefCount *)*param_2;
    if (*(int *)(local_ac + 4) != 0) {
      QtPrivate::RefCount::ref(local_ac);
      SetSYSPRO_NAME_AUTOLIGHT((QString *)&local_ac);
      QString::~QString((QString *)&local_ac);
    }
    *(undefined4 *)this = *param_2;
    *param_2 = &QArrayData::shared_null;
  }
  else {
    strlen(local_98);
    QString::fromLocal8Bit_helper((char *)this,(int)local_98);
  }
  return this;
}
