// 功能：实现 sceneEvent：处理相关业务逻辑；调用 QGraphicsItem::sceneEvent、QGraphicsItemPrivate::remapItemPos、FUN_4195fee0、FUN_4195ff1a、isVisible，操作全局量 LAB_4195946c、LAB_419595b8，按多分支选择处理路径，包含循环遍历。
// 名称：sceneEvent
// 地址：0x4195941a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::sceneEvent(QEvent*) */

byte __thiscall QGraphicsItem::sceneEvent(QGraphicsItem *this,QEvent *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QGraphicsScene *this_00;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  code *pcVar8;
  QEvent *pQVar9;
  int iVar10;
  QGraphicsItem *this_01;

  pQVar9 = *(QEvent **)(this + 4);
  uVar6 = (uint)*(ushort *)(param_1 + 8);
  bVar7 = (byte)pQVar9[0xa6] & 1;
  if (((byte)pQVar9[0xa6] & 1) != 0) {
    if (uVar6 - 0x7f < 2) {
      return 1;
    }
    if ((uVar6 & 0xfffffffd) == 0x3c) {
      return 1;
    }
    do {
      this = *(QGraphicsItem **)(*(int *)(this + 4) + 0x40);
    } while ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa6) << 0x1f) < 0);
    QGraphicsItemPrivate::remapItemPos(pQVar9,(QGraphicsItem *)param_1);
    (**(code **)(*(int *)this + 0x34))(this,param_1);
    return 1;
  }
  if (uVar6 == 9) {
    pcVar8 = *(code **)(*(int *)this + 0x50);
LAB_4195946c:
    (*pcVar8)(this,param_1);
    return 1;
  }
  if (-1 < (int)((uint)(byte)pQVar9[0xa4] << 0x1a)) {
    return 1;
  }
  if (0xa8 < uVar6) {
    return bVar7;
  }
  if (0x9a < uVar6) {
    switch(uVar6) {
    case 0x9b:
      pcVar8 = *(code **)(*(int *)this + 0x6c);
      break;
    case 0x9c:
      pcVar8 = *(code **)(*(int *)this + 0x68);
      break;
    case 0x9d:
      pcVar8 = *(code **)(*(int *)this + 0x70);
      break;
    case 0x9e:
      pcVar8 = *(code **)(*(int *)this + 0x74);
      break;
    case 0x9f:
      pcVar8 = *(code **)(*(int *)this + 0x38);
      break;
    case 0xa0:
      pcVar8 = *(code **)(*(int *)this + 0x54);
      break;
    case 0xa1:
      pcVar8 = *(code **)(*(int *)this + 0x58);
      break;
    case 0xa2:
      pcVar8 = *(code **)(*(int *)this + 0x5c);
      break;
    default:
      return 0;
    case 0xa4:
      pcVar8 = *(code **)(*(int *)this + 0x3c);
      break;
    case 0xa5:
      pcVar8 = *(code **)(*(int *)this + 0x44);
      break;
    case 0xa6:
      pcVar8 = *(code **)(*(int *)this + 0x40);
      break;
    case 0xa7:
      pcVar8 = *(code **)(*(int *)this + 0x48);
      break;
    case 0xa8:
      pcVar8 = *(code **)(*(int *)this + 0x78);
    }
    goto LAB_4195946c;
  }
  if (uVar6 == 8) {
    pcVar8 = *(code **)(*(int *)this + 0x4c);
    goto LAB_4195946c;
  }
  if (8 < uVar6) {
    if (uVar6 < 0x1a) {
      if (uVar6 < 0x18) {
        return bVar7;
      }
      if (*(int *)(pQVar9 + 0x3c) == 0) {
        return 1;
      }
      iVar3 = 0;
      while( true ) {
        iVar10 = *(int *)(this + 4);
        iVar1 = FUN_4195fee0(iVar10 + 0x44);
        if (iVar1 <= iVar3) break;
        puVar2 = (undefined4 *)FUN_4195ff1a(iVar10 + 0x44,iVar3);
        this_01 = (QGraphicsItem *)*puVar2;
        iVar1 = isVisible(this_01);
        if (((iVar1 != 0) && (iVar1 = isPanel(this_01), iVar1 == 0)) &&
           (-1 < (int)((uint)*(byte *)(*(int *)(this_01 + 4) + 0xa6) << 0x1f))) {
          QGraphicsScene::sendEvent(*(QGraphicsScene **)(*(int *)(this + 4) + 0x3c),this_01,param_1)
          ;
        }
        iVar3 = iVar3 + 1;
      }
      return 1;
    }
    if (uVar6 != 0x53) {
      return bVar7;
    }
    pcVar8 = *(code **)(*(int *)this + 0x7c);
    goto LAB_4195946c;
  }
  if (uVar6 != 6) {
    if (uVar6 != 7) {
      return bVar7;
    }
    pcVar8 = *(code **)(*(int *)this + 100);
    goto LAB_4195946c;
  }
  if ((1 < *(int *)(param_1 + 0x18) + 0xfeffffffU) ||
     (uVar6 = QKeyEvent::modifiers(), (uVar6 & 0xc000000) != 0)) {
    pcVar8 = *(code **)(*(int *)this + 0x60);
    goto LAB_4195946c;
  }
  if ((*(int *)(param_1 + 0x18) == 0x1000002) ||
     ((*(int *)(param_1 + 0x18) == 0x1000001 && (iVar3 = QKeyEvent::modifiers(), iVar3 << 6 < 0))))
  {
    if (-1 < *(char *)(*(int *)(this + 4) + 0xa6)) {
      this_00 = *(QGraphicsScene **)(*(int *)(this + 4) + 0x3c);
      if (this_00 == (QGraphicsScene *)0x0) goto LAB_419595b8;
      bVar4 = false;
      goto LAB_419595ca;
    }
    uVar5 = 0;
    pcVar8 = *(code **)(*(int *)(this + -8) + 0x78);
LAB_41959594:
    iVar3 = (*pcVar8)(this + -8,uVar5);
  }
  else {
    if (*(int *)(param_1 + 0x18) != 0x1000001) goto LAB_419595b8;
    if (*(char *)(*(int *)(this + 4) + 0xa6) < '\0') {
      uVar5 = 1;
      pcVar8 = *(code **)(*(int *)(this + -8) + 0x78);
      goto LAB_41959594;
    }
    this_00 = *(QGraphicsScene **)(*(int *)(this + 4) + 0x3c);
    if (this_00 == (QGraphicsScene *)0x0) goto LAB_419595b8;
    bVar4 = true;
LAB_419595ca:
    iVar3 = QGraphicsScene::focusNextPrevChild(this_00,bVar4);
  }
  if (iVar3 != 0) {
    return 1;
  }
LAB_419595b8:
  param_1[10] = (QEvent)((byte)param_1[10] & 0xfb);
  return 1;
}
