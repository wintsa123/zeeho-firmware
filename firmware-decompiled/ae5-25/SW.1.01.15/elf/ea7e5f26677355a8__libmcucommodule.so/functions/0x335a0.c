// 功能：自定义按键反馈，仅在对象 +0x7c 的位 19 置位时处理弹窗 0x88，0 → 陡坡缓降:关闭（子项 15）、1 → 陡坡缓降:开启（子项 16），其余值忽略。
// 名称：slots_customizeKeyFeedbackHDC
// 地址：0x335a0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_customizeKeyFeedbackHDC(int) */

void DialogControl::slots_customizeKeyFeedbackHDC(int param_1)

{
  int in_r1;
  int iVar1;
  QString aQStack_14 [8];

  // 入口 r0 为对象，r1 为反馈值。左移 12 位将掩码位 19 送入符号位。
  if (*(int *)(param_1 + 0x7c) << 0xc < 0) {
    if (in_r1 == 1) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068399);
      // r1 输入 1 时请求「陡坡缓降:开启」。
      showFlault((DialogControl *)param_1,0x88,0x10,aQStack_14,iVar1);
    }
    else {
      if (in_r1 != 0) {
        return;
      }
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_000683ad);
      // r1 输入 0 时请求「陡坡缓降:关闭」。
      showFlault((DialogControl *)param_1,0x88,0xf,aQStack_14,iVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
