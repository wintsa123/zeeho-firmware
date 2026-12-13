// 功能：QDialogPrivate：重置 ModalitySetByOpen。
// 名称：resetModalitySetByOpen
// 地址：0x41917c4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::resetModalitySetByOpen() */

void QDialogPrivate::resetModalitySetByOpen(void)

{
  int in_r0;
  int iVar1;
  QWidget *pQVar2;

  if (*(int *)(in_r0 + 0x138) != -1) {
    pQVar2 = *(QWidget **)(in_r0 + 4);
    iVar1 = FUN_418739be(pQVar2,0x76);
    if (iVar1 == 0) {
      QWidget::setWindowModality(pQVar2,*(undefined4 *)(in_r0 + 0x138));
      QWidget::setAttribute(pQVar2,0x76,*(undefined1 *)(in_r0 + 0x13c));
    }
  }
  *(undefined4 *)(in_r0 + 0x138) = 0xffffffff;
  return;
}
