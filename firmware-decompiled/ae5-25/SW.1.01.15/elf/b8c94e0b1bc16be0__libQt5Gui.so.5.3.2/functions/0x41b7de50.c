// 功能：QBlitterPaintEngine：绘制 StaticTextItem。
// 名称：drawStaticTextItem
// 地址：0x41b7de50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawStaticTextItem(QStaticTextItem*) */

void QBlitterPaintEngine::drawStaticTextItem(QStaticTextItem *param_1)

{
  int iVar1;
  QStaticTextItem *in_r1;
  undefined4 uVar2;
  char cStack_d1;
  int iStack_d0;
  int iStack_cc;
  QRect aQStack_b8 [16];
  QTransform aQStack_a8 [44];
  bool abStack_7c [44];
  int iStack_50;
  int iStack_4c;
  int iStack_44;

  FUN_41b7e00a(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(in_r1 + 0xc) != 0) {
    FUN_41b861e2();
    FUN_41b851a8(param_1);
    iVar1 = FUN_41b7defe(param_1);
    FUN_41aee078(aQStack_a8,iVar1 + 0x6c);
    uVar2 = *(undefined4 *)(in_r1 + 0x30);
    iVar1 = (**(code **)(*(int *)param_1 + 0xd0))(param_1,uVar2,aQStack_a8);
    if (iVar1 == 0) {
      iVar1 = QTransform::type(aQStack_a8);
      if (iVar1 < 0x10) {
        QTransform::inverted(abStack_7c);
        if (cStack_d1 != '\0') {
          QRasterPaintEngine::clipBoundingRect();
          QTransform::mapRect(aQStack_b8);
          FUN_41afc2d0((QStaticTextItem *)&iStack_50,aQStack_b8);
          FUN_41b7e21c(&iStack_d0,(QStaticTextItem *)&iStack_50,*(undefined4 *)(in_r1 + 0x30),
                       *(undefined4 *)(in_r1 + 4),*(undefined4 *)in_r1,*(undefined4 *)(in_r1 + 0xc))
          ;
          FUN_41b4f46e((QStaticTextItem *)&iStack_50);
          iStack_4c = iStack_4c + iStack_d0 * 4;
          iStack_50 = iStack_50 + iStack_d0 * 8;
          iStack_44 = iStack_cc - iStack_d0;
          QPaintEngineEx::drawStaticTextItem
                    ((QPaintEngineEx *)param_1,(QStaticTextItem *)&iStack_50);
          QStaticTextItem::~QStaticTextItem((QStaticTextItem *)&iStack_50);
        }
      }
      else {
        QPaintEngineEx::drawStaticTextItem((QPaintEngineEx *)param_1,in_r1);
      }
    }
    else {
      (**(code **)(*(int *)param_1 + 0xd4))
                (param_1,*(undefined4 *)(in_r1 + 0xc),*(undefined4 *)(in_r1 + 4),
                 *(undefined4 *)in_r1,uVar2);
    }
  }
  return;
}
