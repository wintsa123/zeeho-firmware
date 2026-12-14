// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418bf1c6、FUN_418c016c、QAbstractButton::isCheckable、QWidget::focusPolicy、QWidget::setFocusPolicy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418bf28c
// 地址：0x418bf28c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bf28c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  QAbstractButton *this;
  int iVar4;
  QAbstractButton *this_00;
  int local_1c;
  undefined4 uStack_18;

  iVar3 = *(int *)(param_1 + 0x114);
  this_00 = *(QAbstractButton **)(param_1 + 4);
  if ((iVar3 != 0) || (iVar3 = (uint)*(byte *)(param_1 + 0x110) << 0x1c, iVar3 < 0)) {
    iVar4 = 0;
    local_1c = param_2;
    uStack_18 = param_3;
    FUN_418bf1c6(&local_1c,param_1,param_3,iVar3,param_1);
    while( true ) {
      if (*(int *)(local_1c + 0xc) - *(int *)(local_1c + 8) <= iVar4) break;
      puVar1 = (undefined4 *)FUN_418c016c(&local_1c,iVar4);
      this = (QAbstractButton *)*puVar1;
      iVar3 = QAbstractButton::isCheckable(this);
      if (iVar3 != 0) {
        if ((this == this_00) || (iVar3 = QAbstractButton::isCheckable(this_00), iVar3 == 0)) {
          uVar2 = QWidget::focusPolicy((QWidget *)this);
          uVar2 = uVar2 | 1;
        }
        else {
          uVar2 = QWidget::focusPolicy((QWidget *)this);
          uVar2 = uVar2 & 0xfffffffe;
        }
        QWidget::setFocusPolicy((QWidget *)this,uVar2);
      }
      iVar4 = iVar4 + 1;
    }
    FUN_418c0236(&local_1c);
  }
  return;
}
