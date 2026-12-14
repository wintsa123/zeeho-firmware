// 功能：BaseTheme::viewHideBSDLight：隐藏盲区监测（BSD）指示灯的基类虚函数；默认实现仅输出带时间戳的 [BaseTheme] ... ===|viewHideBSDLight 调试日志。
// 名称：viewHideBSDLight
// 地址：0xf2f64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideBSDLight() */

void BaseTheme::viewHideBSDLight(void)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x273;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::viewHideBSDLight()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
  QDebug::QDebug(aQStack_40,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"viewHideBSDLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x273);
  QString::QString(aQStack_38,"===|viewHideBSDLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_48);
  return;
}
