// 功能：SetupSpekTest：设置 Tip。
// 名称：setTip
// 地址：0x8cd40
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpekTest::setTip(QString) */

void SetupSpekTest::setTip(int param_1,QString *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  QString *pQStack_1c;
  undefined4 uStack_18;

  pQStack_1c = param_2;
  uStack_18 = param_3;
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  SpLockButton::buttonID();
  iVar2 = operator==(param_2,(QString *)&pQStack_1c);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = SpLockButton::isDown();
  }
  QString::~QString((QString *)&pQStack_1c);
  if (iVar3 == 0) {
    SpLockButton::buttonID();
    iVar2 = operator==(param_2,(QString *)&pQStack_1c);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = SpLockButton::isDown();
    }
    QString::~QString((QString *)&pQStack_1c);
    if (iVar3 != 0) {
      QWidget::show();
      uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x90);
      goto LAB_0008cdb4;
    }
    SpLockButton::buttonID();
    iVar2 = operator==(param_2,(QString *)&pQStack_1c);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = SpLockButton::isDown();
    }
    QString::~QString((QString *)&pQStack_1c);
    if (iVar3 != 0) {
      QWidget::show();
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x90),0));
      uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x8c);
      goto LAB_0008cdc0;
    }
    SpLockButton::buttonID();
    iVar2 = operator==(param_2,(QString *)&pQStack_1c);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = SpLockButton::isDown();
    }
    QString::~QString((QString *)&pQStack_1c);
    if (iVar3 != 0) {
      QWidget::show();
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x90),0));
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x8c),0));
      uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88);
      goto LAB_0008cdca;
    }
    SpLockButton::buttonID();
    iVar2 = operator==(param_2,(QString *)&pQStack_1c);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = SpLockButton::isDown();
    }
    QString::~QString((QString *)&pQStack_1c);
    if (iVar3 == 0) {
      SpLockButton::buttonID();
      iVar2 = operator==(param_2,(QString *)&pQStack_1c);
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = SpLockButton::isDown();
      }
      QString::~QString((QString *)&pQStack_1c);
      if (iVar3 == 0) {
        return;
      }
      QWidget::show();
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x90),0));
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x8c),0));
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0));
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x70),0));
      uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x44);
      goto LAB_0008cde0;
    }
    QWidget::show();
    SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x90),0));
    SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x8c),0));
    SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0));
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x70);
  }
  else {
    QWidget::show();
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x8c);
LAB_0008cdb4:
    SpLockButton::setIsDown((bool)uVar1);
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88);
LAB_0008cdc0:
    SpLockButton::setIsDown((bool)uVar1);
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x70);
LAB_0008cdca:
    SpLockButton::setIsDown((bool)uVar1);
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x44);
  }
  SpLockButton::setIsDown((bool)uVar1);
  uVar1 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x94);
LAB_0008cde0:
  SpLockButton::setIsDown((bool)uVar1);
  return;
}
