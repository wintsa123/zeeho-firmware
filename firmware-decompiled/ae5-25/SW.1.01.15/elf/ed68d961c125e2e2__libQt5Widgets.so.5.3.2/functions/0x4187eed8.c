// 功能：QWidgetItem：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x4187eed8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::isEmpty() const */

uint QWidgetItem::isEmpty(void)

{
  int in_r0;
  uint uVar1;
  int iVar2;

  uVar1 = FUN_418739be(*(undefined4 *)(in_r0 + 8),0x10);
  if ((uVar1 == 0) || (iVar2 = QWidget::sizePolicy(*(QWidget **)(in_r0 + 8)), iVar2 < 0)) {
    uVar1 = *(uint *)(*(int *)(*(int *)(in_r0 + 8) + 0x14) + 8) & 1;
  }
  return uVar1;
}
