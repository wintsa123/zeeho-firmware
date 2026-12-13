// 功能：功能未能确认；可见对 software_udf、QGraphicsItem::toGraphicsObject 的调用。
// 名称：children_at
// 地址：0x41957a78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::children_at(QDeclarativeListProperty<QGraphicsObject>*, int) */

undefined4 QGraphicsItemPrivate::children_at(QDeclarativeListProperty *param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41957aa2);
    (*pcVar1)();
  }
  iVar3 = *(int *)(*(int *)param_1 + 0xc);
  if ((param_2 < 0) ||
     (iVar5 = *(int *)(iVar3 + 0x44), *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= param_2)) {
    return 0;
  }
  puVar4 = (undefined4 *)FUN_4195ff1a(iVar3 + 0x44);
  uVar2 = QGraphicsItem::toGraphicsObject((QGraphicsItem *)*puVar4);
  return uVar2;
}
