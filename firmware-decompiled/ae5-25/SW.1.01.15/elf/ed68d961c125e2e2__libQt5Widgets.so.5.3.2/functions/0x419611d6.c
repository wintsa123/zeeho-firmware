// 功能：功能未能确认；可见调用方 QGraphicsItem::childItems。
// 名称：FUN_419611d6
// 地址：0x419611d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419611d6(undefined4 *param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  puVar4 = (undefined4 *)*param_1;
  uVar5 = *puVar4;
  while( true ) {
    puVar4 = puVar4 + -1;
    iVar1 = (*param_2)(uVar5,*puVar4);
    puVar3 = (undefined4 *)*param_1;
    if (iVar1 == 0) break;
    uVar2 = *puVar4;
    *param_1 = puVar4;
    *puVar3 = uVar2;
  }
  *puVar3 = uVar5;
  return;
}
