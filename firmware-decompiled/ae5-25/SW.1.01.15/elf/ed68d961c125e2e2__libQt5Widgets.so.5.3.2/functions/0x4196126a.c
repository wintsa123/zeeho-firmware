// 功能：功能未能确认；可见调用方 QGraphicsItemPrivate::ensureSequentialSiblingIndex。
// 名称：FUN_4196126a
// 地址：0x4196126a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196126a(undefined4 *param_1,code *param_2)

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
