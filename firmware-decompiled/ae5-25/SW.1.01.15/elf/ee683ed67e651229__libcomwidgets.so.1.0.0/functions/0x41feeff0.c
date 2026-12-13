// 功能：功能未能确认；可见对 QWidget::scroll、QString::remove 的调用。
// 名称：FUN_41feeff0
// 地址：0x41feeff0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41feeff0(SpRollingText *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  SpRollingText *pSStack_20;
  int iStack_1c;
  int iStack_18;

  if (param_2 == 0) {
    if (param_3 == 1) {
      if (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x44)) {
        QWidget::scroll((int)param_1,-1);
        return;
      }
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      return;
    }
    if (param_3 == 2) {
      if ((param_1[0x3c] != (SpRollingText)0x0) &&
         (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x44))) {
        iVar2 = *(int *)(param_1 + 0x30);
        *(int *)(param_1 + 0x30) = iVar2 + 1;
        if (*(int *)(param_1 + 0x34) <= iVar2 + 1) {
          pSStack_20 = param_1;
          iStack_1c = param_2;
          iStack_18 = param_3;
          QString::remove((int)(param_1 + 0x20),0);
          iVar2 = *(int *)(param_1 + 0x2c);
          *(int *)(param_1 + 0x2c) = iVar2 + 1;
          QString::append(param_1 + 0x20,
                          *(undefined2 *)
                           (*(int *)(param_1 + 0x1c) + iVar2 * 2 +
                           *(int *)(*(int *)(param_1 + 0x1c) + 0xc)));
          *(undefined4 *)(param_1 + 0x30) = 0;
          QFontMetrics::QFontMetrics
                    ((QFontMetrics *)&pSStack_20,(QFont *)(*(int *)(param_1 + 0x14) + 0x28));
          QString::left((int)&iStack_1c);
          uVar1 = QFontMetrics::width((QString *)&pSStack_20,(int)&iStack_1c);
          *(undefined4 *)(param_1 + 0x34) = uVar1;
          QString::~QString((QString *)&iStack_1c);
          QFontMetrics::~QFontMetrics((QFontMetrics *)&pSStack_20);
        }
        if (*(int *)(*(int *)(param_1 + 0x1c) + 4) <= *(int *)(param_1 + 0x2c)) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
        }
      }
      return;
    }
    if (param_3 == 0) {
      SpRollingText::paintFinish(param_1);
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == SpRollingText::paintFinish)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
