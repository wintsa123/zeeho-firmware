// 功能：功能未能确认；可见对 GetProgress、BT936Module::responseDFUProgress 的调用。
// 名称：run
// 地址：0x1c24c
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* DFUProgressThread::run() */

void __thiscall DFUProgressThread::run(DFUProgressThread *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *pcStack_20;
  char *local_1c;

  this[8] = (DFUProgressThread)0x1;
  do {
    iVar1 = GetProgress();
    BT936Module::responseDFUProgress(*(BT936Module **)(this + 0xc),iVar1);
    if (iVar1 == 100) {
      this[8] = (DFUProgressThread)0x0;
    }
    if (DAT_00032390 == 0x1a4) {
      local_2c = 1;
      uStack_28 = 0x51a;
      local_24 = "bt936module.cpp";
      pcStack_20 = "virtual void DFUProgressThread::run()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Module]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x51a);
      QDebug::operator<<(pQVar2,"DFU timeout!!!");
      QDebug::~QDebug(aQStack_30);
      BT936Module::responseDFUProgress(*(BT936Module **)(this + 0xc),-1);
      this[8] = (DFUProgressThread)0x0;
    }
    QThread::sleep(1);
    DAT_00032390 = DAT_00032390 + 1;
  } while ((byte)this[8] != 0);
  DAT_00032390 = (uint)(byte)this[8];
  return;
}
