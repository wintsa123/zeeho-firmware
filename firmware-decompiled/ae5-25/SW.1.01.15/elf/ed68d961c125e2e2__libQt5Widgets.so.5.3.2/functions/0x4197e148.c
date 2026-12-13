// 功能：QGraphicsWidget：设置 WindowFlags。
// 名称：setWindowFlags
// 地址：0x4197e148
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setWindowFlags(QFlags<Qt::WindowType>) */

void QGraphicsWidget::setWindowFlags
               (QGraphicsWidget *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_1c;

  iVar3 = *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(iVar3 + 0xe8);
  if (uVar4 != param_2) {
    local_1c = param_2;
    FUN_4197f9fc(iVar3,&local_1c,param_3,param_4,param_1);
    *(uint *)(iVar3 + 0xe8) = local_1c;
    if (*(char *)(iVar3 + 0xf0) == '\0') {
      unsetWindowFrameMargins(param_1);
    }
    QGraphicsItem::setFlag((QGraphicsItem *)(param_1 + 8),0x4000,*(uint *)(iVar3 + 0xe8) & 1);
    if (*(int *)(iVar3 + 0x3c) != 0) {
      uVar5 = *(uint *)(iVar3 + 0xe8);
      iVar1 = QGraphicsItem::isVisible((QGraphicsItem *)(param_1 + 8));
      if (iVar1 != 0) {
        uVar5 = uVar5 & 0xff;
        if (((uVar4 & 0xff) == 9) != (uVar5 == 9)) {
          uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x3c) + 4);
          if (uVar5 == 9) {
            FUN_4196a64c(uVar2,param_1);
          }
          else {
            FUN_4196a6da(uVar2,param_1,0);
          }
        }
      }
    }
    if (((*(int *)(iVar3 + 0x3c) != 0) &&
        ((int)((uint)*(byte *)(*(int *)(*(int *)(iVar3 + 0x3c) + 4) + 0x69) << 0x1b) < 0)) &&
       (iVar1 = FUN_419802fc(iVar3), iVar1 != 0)) {
      iVar3 = *(int *)(*(int *)(iVar3 + 0x3c) + 4);
      *(byte *)(iVar3 + 0x69) = *(byte *)(iVar3 + 0x69) & 0xef;
      FUN_41967b64();
    }
  }
  return;
}
