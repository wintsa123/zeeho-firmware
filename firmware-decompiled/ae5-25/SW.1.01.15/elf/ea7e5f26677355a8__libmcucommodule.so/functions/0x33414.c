// 功能：功能未能确认；可见对 QString::QString、showFlault 的调用。
// 名称：slots_customizeKeyFeedbackBSD
// 地址：0x33414
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_customizeKeyFeedbackBSD(int) */

void DialogControl::slots_customizeKeyFeedbackBSD(int param_1)

{
  int in_r1;
  int iVar1;
  QString aQStack_14 [8];

  if (*(int *)(param_1 + 0x7c) << 0x13 < 0) {
    if (in_r1 == 2) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068336);
      showFlault((DialogControl *)param_1,0x88,8,aQStack_14,iVar1);
    }
    else if (in_r1 == 1) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068341);
      showFlault((DialogControl *)param_1,0x88,7,aQStack_14,iVar1);
    }
    else {
      if (in_r1 != 0) {
        return;
      }
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_0006834c);
      showFlault((DialogControl *)param_1,0x88,6,aQStack_14,iVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
