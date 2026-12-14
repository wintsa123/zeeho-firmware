// 功能：自定义按键反馈，仅在对象 +0x7c 的位 12 置位时处理弹窗 0x88，0 → BSD:关闭（子项 6）、1 → BSD:标准（子项 7）、2 → BSD:灵敏（子项 8），其余值忽略。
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

  // 入口 r0 为对象，r1 为反馈值。左移 19 位将掩码位 12 送入符号位。
  if (*(int *)(param_1 + 0x7c) << 0x13 < 0) {
    if (in_r1 == 2) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068336);
      // r1 输入 2 时请求「BSD:灵敏」。
      showFlault((DialogControl *)param_1,0x88,8,aQStack_14,iVar1);
    }
    else if (in_r1 == 1) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068341);
      // r1 输入 1 时请求「BSD:标准」。
      showFlault((DialogControl *)param_1,0x88,7,aQStack_14,iVar1);
    }
    else {
      if (in_r1 != 0) {
        return;
      }
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_0006834c);
      // r1 输入 0 时请求「BSD:关闭」。
      showFlault((DialogControl *)param_1,0x88,6,aQStack_14,iVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
