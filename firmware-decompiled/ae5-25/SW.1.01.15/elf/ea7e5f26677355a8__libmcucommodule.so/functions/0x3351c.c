// 功能：自定义按键反馈，仅在对象 +0x7c 的位 13 置位时处理弹窗 0x88，0 → FCW:关闭（子项 9）、1 → FCW:标准（子项 10）、2 → FCW:灵敏（子项 11），其余值忽略。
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

  // 入口 r0 为对象，r1 为反馈值。左移 18 位将掩码位 13 送入符号位。
  if (*(int *)(param_1 + 0x7c) << 0x12 < 0) {
    if (in_r1 == 2) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068378);
      // r1 输入 2 时请求「FCW:灵敏」。
      showFlault((DialogControl *)param_1,0x88,0xb,aQStack_14,iVar1);
    }
    else if (in_r1 == 1) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068383);
      // r1 输入 1 时请求「FCW:标准」。
      showFlault((DialogControl *)param_1,0x88,10,aQStack_14,iVar1);
    }
    else {
      if (in_r1 != 0) {
        return;
      }
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_0006838e);
      // r1 输入 0 时请求「FCW:关闭」。
      showFlault((DialogControl *)param_1,0x88,9,aQStack_14,iVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
