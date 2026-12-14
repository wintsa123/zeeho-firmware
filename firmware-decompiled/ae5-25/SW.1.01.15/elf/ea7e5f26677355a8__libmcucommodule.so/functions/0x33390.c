// 功能：自定义按键反馈，仅在对象 +0x7c 的位 11 置位时处理弹窗 0x88，0 → 动能回收:关闭（子项 3）、1 → 动能回收:标准（子项 4）、2 → 动能回收:增强（子项 5），其余值忽略。
// 名称：slots_customizeKeyFeedbackENERGY
// 地址：0x33390
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_customizeKeyFeedbackENERGY(int) */

void DialogControl::slots_customizeKeyFeedbackENERGY(int param_1)

{
  int in_r1;
  int iVar1;
  QString aQStack_14 [8];

  // 入口 r0 为对象，r1 为反馈值。左移 20 位将掩码位 11 送入符号位。
  if (*(int *)(param_1 + 0x7c) << 0x14 < 0) {
    if (in_r1 == 2) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_000682fa);
      // r1 输入 2 时请求「动能回收:增强」。
      showFlault((DialogControl *)param_1,0x88,5,aQStack_14,iVar1);
    }
    else if (in_r1 == 1) {
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_0006830e);
      // r1 输入 1 时请求「动能回收:标准」。
      showFlault((DialogControl *)param_1,0x88,4,aQStack_14,iVar1);
    }
    else {
      if (in_r1 != 0) {
        return;
      }
      iVar1 = param_1;
      QString::QString(aQStack_14,&DAT_00068322);
      // r1 输入 0 时请求「动能回收:关闭」。
      showFlault((DialogControl *)param_1,0x88,3,aQStack_14,iVar1);
    }
    QString::~QString(aQStack_14);
  }
  return;
}
