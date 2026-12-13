// 功能：QGraphicsItem：设置 Transformations。
// 名称：setTransformations
// 地址：0x41957eb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setTransformations(QList<QGraphicsTransform*> const&) */

void QGraphicsItem::setTransformations(QList *param_1)

{
  void *pvVar1;
  int *in_r1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QList *pQVar6;
  int *local_1c [2];

  pQVar6 = param_1;
  local_1c[0] = in_r1;
  prepareGeometryChange((QGraphicsItem *)param_1);
  if (*(int *)(*(int *)(param_1 + 4) + 0x48) == 0) {
    pvVar1 = operator_new(0x44);
    FUN_4195f9f0();
    *(void **)(*(int *)(param_1 + 4) + 0x48) = pvVar1;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x48);
  if (*(int *)(iVar5 + 0x3c) != *in_r1) {
    FUN_41960092(local_1c);
    piVar2 = *(int **)(iVar5 + 0x3c);
    *(int **)(iVar5 + 0x3c) = local_1c[0];
    local_1c[0] = piVar2;
    FUN_4195ffcc(local_1c);
  }
  iVar5 = 0;
  while( true ) {
    iVar4 = *in_r1;
    if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar5) break;
    iVar3 = *(int *)(iVar4 + 8) + iVar5;
    iVar5 = iVar5 + 1;
    iVar4 = *(int *)(iVar4 + iVar3 * 4 + 0x10);
    FUN_41976a74(*(undefined4 *)(iVar4 + 4),param_1,iVar3,iVar4,pQVar6);
  }
  piVar2 = *(int **)(param_1 + 4);
  *(undefined1 *)(piVar2[0x12] + 0x40) = 0;
  *(byte *)((int)piVar2 + 0xaa) = *(byte *)((int)piVar2 + 0xaa) | 0x10;
  (**(code **)(*piVar2 + 0x10))();
  return;
}
