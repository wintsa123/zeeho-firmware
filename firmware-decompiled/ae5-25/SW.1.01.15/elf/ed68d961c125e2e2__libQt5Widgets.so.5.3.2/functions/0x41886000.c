// 功能：QWidgetPrivate：创建 Recursively。
// 名称：createRecursively
// 地址：0x41886000
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::createRecursively() */

void __thiscall QWidgetPrivate::createRecursively(QWidgetPrivate *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  QWidget::create(*(QWidget **)(this + 4),0,true,true);
  for (iVar4 = 0; iVar1 = FUN_4188ac06(this + 0xc), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)FUN_4188ac10(this + 0xc,iVar4);
    iVar1 = FUN_4188a9ce(*puVar2);
    if ((((iVar1 != 0) && (iVar3 = FUN_4188ab80(), iVar3 == 0)) &&
        (-1 < *(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f)) &&
       (iVar3 = FUN_418739be(iVar1,0x3c), iVar3 == 0)) {
      createRecursively(*(QWidgetPrivate **)(iVar1 + 4));
    }
  }
  return;
}
