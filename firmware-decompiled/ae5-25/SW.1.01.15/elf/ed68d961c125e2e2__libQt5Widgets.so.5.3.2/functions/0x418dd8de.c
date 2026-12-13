// 功能：QFrame：设置 FrameStyle。
// 名称：setFrameStyle
// 地址：0x418dd8de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::setFrameStyle(int) */

void QFrame::setFrameStyle(int param_1)

{
  int iVar1;
  uint in_r1;
  undefined4 uVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar3;
  uint local_14;

  iVar3 = *(int *)(param_1 + 4);
  local_14 = in_r1;
  iVar1 = QWidget::testAttribute_helper((QWidget *)param_1,0x44,in_r2,in_r3,param_1);
  if (iVar1 != 0) goto LAB_418dd924;
  if ((in_r1 & 0xf) == 4) {
    local_14 = 0x10000;
LAB_418dd90a:
    uVar2 = 0x80;
  }
  else {
    if ((in_r1 & 0xf) == 5) {
      local_14 = 0x100000;
      goto LAB_418dd90a;
    }
    uVar2 = 0x10;
    local_14 = 0x550000;
  }
  QSizePolicy::setControlType((QSizePolicy *)&local_14,uVar2);
  QWidget::setSizePolicy(param_1,local_14);
  QWidget::setAttribute(param_1,0x44,0);
LAB_418dd924:
  *(int *)(iVar3 + 0x110) = (int)(short)in_r1;
  QWidget::update((QWidget *)param_1);
  FUN_418dd8b2(iVar3);
  return;
}
