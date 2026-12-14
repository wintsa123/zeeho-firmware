// 功能：实现 propagatePaletteChange：处理相关业务逻辑；调用 QWidgetPrivate::propagatePaletteChange、QGraphicsWidget::palette、QPalette::~QPalette、FUN_418739be、QEvent::QEvent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：propagatePaletteChange
// 地址：0x41884150
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::propagatePaletteChange() */

void QWidgetPrivate::propagatePaletteChange(void)

{
  int in_r0;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint in_r2;
  uint uVar5;
  QObject *pQVar6;
  uint uVar7;
  QPalette aQStack_24 [4];
  uint local_20;

  pQVar6 = *(QObject **)(in_r0 + 4);
  if (((*(int *)(*(int *)(pQVar6 + 4) + 8) == 0) && (*(int *)(in_r0 + 0x40) != 0)) &&
     (iVar4 = *(int *)(*(int *)(in_r0 + 0x40) + 8), iVar4 != 0)) {
    uVar7 = *(uint *)(*(int *)(iVar4 + 0xc) + 200);
    local_20 = in_r2;
    QGraphicsWidget::palette();
    *(uint *)(in_r0 + 0x80) = uVar7 | local_20 >> 4;
    QPalette::~QPalette(aQStack_24);
  }
  else if ((*(int *)(*(int *)(pQVar6 + 0x14) + 8) << 0x1f < 0) &&
          (iVar4 = FUN_418739be(pQVar6,0x50), iVar4 == 0)) {
    *(undefined4 *)(in_r0 + 0x80) = 0;
  }
  uVar7 = *(uint *)(in_r0 + 0xb8);
  uVar5 = *(uint *)(in_r0 + 0x80);
  QEvent::QEvent((QEvent *)aQStack_24,0x27);
  QCoreApplication::sendEvent(pQVar6,(QEvent *)aQStack_24);
  for (iVar4 = 0; iVar1 = FUN_4188ac06(in_r0 + 0xc), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)FUN_4188ac10(in_r0 + 0xc,iVar4);
    iVar1 = FUN_4188a9ce(*puVar2);
    if (((iVar1 != 0) && (iVar3 = FUN_418739be(iVar1,0x61), iVar3 == 0)) &&
       ((-1 < *(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f ||
        (iVar3 = FUN_418739be(iVar1,0x50), iVar3 != 0)))) {
      *(uint *)(*(int *)(iVar1 + 4) + 0x80) = uVar5 | uVar7 >> 4;
      resolvePalette();
    }
  }
  QEvent::~QEvent((QEvent *)aQStack_24);
  return;
}
