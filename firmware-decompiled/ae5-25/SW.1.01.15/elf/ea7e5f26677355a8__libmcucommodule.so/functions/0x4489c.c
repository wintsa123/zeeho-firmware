// 功能：从输入偏移 10 起收集音效字节，向 +0x14cc 起的缓存追加并更新 +0x1014cc 的累计值。拷贝长度仍取原参数，尾部字节含义待核。
// 名称：BytesSoundEffectFileOneFrameToSend
// 地址：0x4489c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::BytesSoundEffectFileOneFrameToSend(int, char*) */

void __thiscall
MCUCOMModule::BytesSoundEffectFileOneFrameToSend(MCUCOMModule *this,int param_1,char *param_2)

{
  char cVar1;
  QDebug *pQVar2;
  int iVar3;
  char *pcVar4;
  QDebug aQStack_240 [4];
  undefined4 local_23c;
  undefined4 local_238;
  char *local_234;
  char *local_230;
  char *local_22c;
  char acStack_228 [516];

  pcVar4 = acStack_228;
  for (iVar3 = 10; iVar3 < param_1; iVar3 = iVar3 + 1) {
    cVar1 = param_2[iVar3];
    local_23c = 1;
    local_238 = 0x4ca;
    *pcVar4 = cVar1;
    local_234 = "mcucommodule.cpp";
    local_230 = "void MCUCOMModule::BytesSoundEffectFileOneFrameToSend(int, char*)";
    local_22c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_240,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
    QTextStream::operator<<(*(QTextStream **)pQVar2,cVar1);
    QDebug::maybeSpace(pQVar2);
    QDebug::~QDebug(aQStack_240);
    pcVar4 = pcVar4 + 1;
  }
  // 临时区写入循环从偏移 10 开始，这里保留原调用长度，未自行减去头部。
  memcpy(this + *(int *)(this + 0x1014cc) + 0x14cc,acStack_228,param_1);
  *(int *)(this + 0x1014cc) = *(int *)(this + 0x1014cc) + param_1;
  return;
}
