// 功能：功能未能确认；可见对 QString::QString、showFlault 的调用。
// 名称：slots_customizeKeyFeedbackFCW
// 地址：0x3351c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_customizeKeyFeedbackFCW(int) */

void DialogControl::slots_customizeKeyFeedbackFCW(int param_1)

{
  int in_r1;
  int iVar1;
  QString aQStack_14 [8];

  if (*(int *)(param_1 + 0x7c) << 0x12 < 0) {
    if (in_r1 == 2) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068378);
      showFlault((DialogControl *)param_1,0x88,0xb,aQStack_14,iVar1);
    }
    else if (in_r1 == 1) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068383);
      showFlault((DialogControl *)param_1,0x88,10,aQStack_14,iVar1);
    }
    else {
      if (in_r1 != 0) {
        return;
      }
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_0006838e);
      showFlault((DialogControl *)param_1,0x88,9,aQStack_14,iVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
