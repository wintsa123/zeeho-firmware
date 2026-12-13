// 功能：ClusterView：初始化 SmartPhoneInfo。
// 名称：initSmartPhoneInfo
// 地址：0x4a32c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterView::initSmartPhoneInfo() */

void __thiscall ClusterView::initSmartPhoneInfo(ClusterView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(this + 0x28) == 0) {
    local_1c = 1;
    uStack_18 = 0x3c;
    local_14 = "clusterview/clusterview.cpp";
    local_10 = "void ClusterView::initSmartPhoneInfo()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[clusterview]");
    QDebug::operator<<(pQVar1,"infoModule is NULL.");
    QDebug::~QDebug(aQStack_20);
  }
  return;
}
