// 功能：SetupTime::modeChangeSlot：校验模式索引在列表长度内后，仅以调试日志打印所选模式字符串，无业务写入。
// 名称：modeChangeSlot
// 地址：0x86798
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::modeChangeSlot(int) */

void __thiscall SetupTime::modeChangeSlot(SetupTime *this,int param_1)

{
  QDebug *pQVar1;
  QTextStream *pQVar2;
  int iVar3;
  int iVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((-1 < param_1) &&
     (param_1 < *(int *)(*(int *)(this + 0x30) + 0xc) - *(int *)(*(int *)(this + 0x30) + 8))) {
    local_2c = 1;
    uStack_28 = 0x56;
    local_24 = "src/extendedview/setuptime.cpp";
    local_20 = "void SetupTime::modeChangeSlot(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setuptime.cpp]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"modeChangeSlot");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    iVar4 = *(int *)(this + 0x30);
    iVar3 = *(int *)(iVar4 + 8);
    pQVar2 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
    pQVar2 = (QTextStream *)
             QTextStream::operator<<(pQVar2,(QString *)(iVar4 + 0x10 + (param_1 + iVar3) * 4));
    QTextStream::operator<<(pQVar2,'\"');
    QDebug::maybeSpace(pQVar1);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
