// 功能：功能未能确认；可见对 QWidgetPrivate::createExtra、QWidget::setAttribute 的调用。
// 名称：FUN_4188b392
// 地址：0x4188b392
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188b392(QWidgetPrivate *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0x40) == 0) {
    QWidgetPrivate::createExtra(param_1);
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x40) + 0x44);
  uVar4 = bVar1 & 0x20;
  if ((bVar1 & 0x20) == 0) {
    *(byte *)(*(int *)(param_1 + 0x40) + 0x44) = bVar1 | 0x20;
    for (; iVar2 = FUN_4188ac06(param_1 + 0xc), (int)uVar4 < iVar2; uVar4 = uVar4 + 1) {
      puVar3 = (undefined4 *)FUN_4188ac10(param_1 + 0xc,uVar4);
      iVar2 = FUN_4188a9ce(*puVar3);
      if (iVar2 != 0) {
        QWidget::setAttribute(iVar2,100,1);
      }
    }
  }
  return;
}
