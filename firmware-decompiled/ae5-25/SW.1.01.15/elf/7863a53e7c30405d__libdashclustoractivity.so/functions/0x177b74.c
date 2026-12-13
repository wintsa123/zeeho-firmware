// 功能：构造 AutoPrint 对象。
// 名称：AutoPrint
// 地址：0x177b74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AutoPrint::AutoPrint(char const*, char const*) */

AutoPrint * __thiscall AutoPrint::AutoPrint(AutoPrint *this,char *param_1,char *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_50 [4];
  int local_4c;
  RefCount *local_48;
  int local_44;
  RefCount *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  QString::operator=((QString *)this,param_1);
  QString::operator=((QString *)(this + 4),param_2);
  local_3c = 1;
  uStack_38 = 0xcb;
  local_34 = "../../../framework/include/utils/clog.h";
  local_30 = "AutoPrint::AutoPrint(const char*, const char*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
  local_48 = *(RefCount **)this;
  QtPrivate::RefCount::ref(local_48);
  QString::toLocal8Bit();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)(*(int *)(local_4c + 0xc) + local_4c));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Debug]");
  local_40 = *(RefCount **)(this + 4);
  QtPrivate::RefCount::ref(local_40);
  QString::toLocal8Bit();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)(*(int *)(local_44 + 0xc) + local_44));
  QDebug::operator<<(pQVar1,"[--IN--]");
  QByteArray::~QByteArray((QByteArray *)&local_44);
  QString::~QString((QString *)&local_40);
  QByteArray::~QByteArray((QByteArray *)&local_4c);
  QString::~QString((QString *)&local_48);
  QDebug::~QDebug(aQStack_50);
  return this;
}
