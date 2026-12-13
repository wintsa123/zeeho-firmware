// 功能：QGraphicsItemPrivate：移除 Child。
// 名称：removeChild
// 地址：0x41959b64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::removeChild(QGraphicsItem*) */

void QGraphicsItemPrivate::removeChild(QGraphicsItem *param_1)

{
  QGraphicsItem QVar1;
  int *piVar2;
  int iVar3;
  QObject *pQVar4;
  int in_r1;
  int *piVar5;
  int iVar6;
  int iVar7;

  QVar1 = param_1[0xac];
  if (-1 < (int)((uint)(byte)QVar1 << 0x1c)) {
    iVar3 = FUN_4195fee0(param_1 + 0x44);
    param_1[0xac] =
         (QGraphicsItem)
         ((byte)QVar1 & 0xf7 | (*(int *)(*(int *)(in_r1 + 4) + 0x80) != iVar3 + -1) << 3);
  }
  if (((byte)param_1[0xac] & 0x18) == 0x10) {
    iVar3 = *(int *)(*(int *)(in_r1 + 4) + 0x80);
    if (iVar3 < 0) goto LAB_41959bae;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x44);
    iVar3 = *(int *)(iVar6 + 8);
    if (*(int *)(iVar6 + 0xc) - iVar3 < 1) goto LAB_41959bae;
    iVar7 = iVar6 + 0x10;
    piVar2 = (int *)(iVar7 + iVar3 * 4);
    do {
      piVar5 = piVar2;
      if ((int *)(iVar7 + *(int *)(iVar6 + 0xc) * 4) == piVar5) goto LAB_41959bae;
      piVar2 = piVar5 + 1;
    } while (*piVar5 != in_r1);
    iVar3 = (int)piVar5 - (iVar7 + iVar3 * 4);
    if (iVar3 < 0) goto LAB_41959bae;
    iVar3 = iVar3 >> 2;
  }
  FUN_41959b40(param_1 + 0x44,iVar3);
LAB_41959bae:
  *(undefined4 *)(*(int *)(in_r1 + 4) + 0x80) = 0xffffffff;
  if (-1 < (char)param_1[0xaa]) {
    return;
  }
  pQVar4 = *(QObject **)(param_1 + 0xb4);
  if (pQVar4 != (QObject *)0x0) {
    pQVar4 = pQVar4 + -8;
  }
  QMetaObject::activate(pQVar4,(QMetaObject *)&QGraphicsObject::staticMetaObject,9,(void **)0x0);
  return;
}
