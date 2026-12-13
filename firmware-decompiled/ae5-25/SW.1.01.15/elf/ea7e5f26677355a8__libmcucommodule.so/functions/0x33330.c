// 功能：功能未能确认；可见对 QString::QString、showFlault 的调用。
// 名称：slots_customizeKeyFeedbackTC
// 地址：0x33330
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_customizeKeyFeedbackTC(int) */

void DialogControl::slots_customizeKeyFeedbackTC(int param_1)

{
  int in_r1;
  int iVar1;
  QString aQStack_14 [8];

  if (*(int *)(param_1 + 0x7c) << 0x1a < 0) {
    if (in_r1 == 1) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_000682e6);
      showFlault((DialogControl *)param_1,0x88,2,aQStack_14,iVar1);
    }
    else {
      if (in_r1 != 0) {
        return;
      }
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_000682f0);
      showFlault((DialogControl *)param_1,0x88,1,aQStack_14,iVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
