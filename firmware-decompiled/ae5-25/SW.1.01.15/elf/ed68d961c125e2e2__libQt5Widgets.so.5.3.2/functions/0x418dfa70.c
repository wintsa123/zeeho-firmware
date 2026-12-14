// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QLabel::minimumSizeHint、QWidget::sizePolicy、QWidget::ensurePolished、FUN_418df63a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418dfa70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::minimumSizeHint() const */

void QLabel::minimumSizeHint(void)

{
  int *in_r0;
  int iVar1;
  undefined4 uVar2;
  QWidget *in_r1;
  int *in_r2;
  int in_r3;
  int iVar3;
  int *local_28;
  QWidget *pQStack_24;
  int *local_20;
  int local_1c;

  iVar3 = *(int *)(in_r1 + 4);
  local_28 = in_r0;
  pQStack_24 = in_r1;
  local_20 = in_r2;
  local_1c = in_r3;
  if ((*(char *)(iVar3 + 0x134) == '\0') ||
     (iVar1 = QWidget::sizePolicy(in_r1), *(int *)(iVar3 + 0x138) != iVar1)) {
    QWidget::ensurePolished(in_r1);
    *(undefined1 *)(iVar3 + 0x134) = 1;
    FUN_418df63a(&local_28,iVar3,0xffffffff);
    *(int **)(iVar3 + 0x124) = local_28;
    *(QWidget **)(iVar3 + 0x128) = pQStack_24;
    if ((int)((uint)*(byte *)(iVar3 + 0x15c) << 0x1b) < 0) {
      FUN_418df63a(&local_20,iVar3,0xffffff);
      FUN_418df63a(&local_20,iVar3,0);
      if (*(int *)(iVar3 + 0x128) <= local_1c) {
        local_1c = *(int *)(iVar3 + 0x128);
      }
    }
    else {
      local_1c = *(int *)(iVar3 + 0x128);
      local_20 = local_28;
    }
    *(int **)(iVar3 + 300) = local_20;
    *(int *)(iVar3 + 0x130) = local_1c;
    uVar2 = QWidget::sizePolicy(in_r1);
    *in_r0 = (int)local_20;
    in_r0[1] = local_1c;
    *(undefined4 *)(iVar3 + 0x138) = uVar2;
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x130);
    *in_r0 = *(undefined4 *)(iVar3 + 300);
    in_r0[1] = iVar1;
  }
  return;
}
