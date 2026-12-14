// 功能：AutoPrint::point：把 AutoPrint 内两个 QString 转本地编码并拼接成日志前缀，输出 [Debug][--RUN--] line:<行号>。
// 名称：point
// 地址：0x2de70
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* AutoPrint::point(int) */

void __thiscall AutoPrint::point(AutoPrint *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  RefCount *local_44;
  int local_40;
  RefCount *local_3c;
  int local_38 [3];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_38[1] = 1;
  local_38[2] = 0xd1;
  local_2c = "../../../framework/include/utils/clog.h";
  local_28 = "void AutoPrint::point(int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  local_44 = *(RefCount **)this;
  QtPrivate::RefCount::ref(local_44);
  QString::toLocal8Bit();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)(*(int *)(local_40 + 0xc) + local_40));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Debug]");
  local_3c = *(RefCount **)(this + 4);
  QtPrivate::RefCount::ref(local_3c);
  QString::toLocal8Bit();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)(*(int *)(local_38[0] + 0xc) + local_38[0]));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[--RUN--]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  QDebug::operator<<(pQVar1,param_1);
  QByteArray::~QByteArray((QByteArray *)local_38);
  QString::~QString((QString *)&local_3c);
  QByteArray::~QByteArray((QByteArray *)&local_40);
  QString::~QString((QString *)&local_44);
  QDebug::~QDebug(aQStack_48);
  return;
}
