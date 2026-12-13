// 功能：QRasterPaintEngine：设置 ClipRectInDeviceCoords。
// 名称：setClipRectInDeviceCoords
// 地址：0x41b819d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::setClipRectInDeviceCoords(QRect const&, Qt::ClipOperation) */

byte __thiscall
QRasterPaintEngine::setClipRectInDeviceCoords(QRasterPaintEngine *this,QRect *param_1,int param_3)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  QRegion aQStack_44 [4];
  QRect aQStack_40 [16];
  QRegion aQStack_30 [20];

  iVar7 = *(int *)(this + 0x10);
  QRect::operator&(aQStack_40,param_1);
  iVar2 = FUN_41b7defe(this);
  if ((param_3 == 1) || (iVar4 = *(int *)(iVar2 + 0x224), iVar4 == 0)) {
    QPaintEngine::systemClip();
    uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x120) + 0x1c);
    pvVar3 = operator_new(0x3c);
    FUN_41b7fe58(pvVar3,uVar5);
    iVar4 = QRegion::isEmpty(aQStack_44);
    if (iVar4 == 0) {
      QRegion::operator&(aQStack_30,(QRect *)aQStack_44);
      FUN_41b81886(pvVar3,aQStack_30);
      QRegion::~QRegion(aQStack_30);
    }
    else {
      FUN_41b80024(pvVar3,aQStack_40);
    }
    if (((int)((uint)*(byte *)(iVar2 + 0x22c) << 0x1f) < 0) &&
       (pvVar6 = *(void **)(iVar2 + 0x224), pvVar6 != (void *)0x0)) {
      FUN_41b7fe98(pvVar6);
      operator_delete(pvVar6);
    }
    bVar1 = *(byte *)((int)pvVar3 + 0x38);
    *(void **)(iVar2 + 0x224) = pvVar3;
    *(byte *)((int)pvVar3 + 0x38) = bVar1 | 1;
    *(byte *)(iVar2 + 0x22c) = *(byte *)(iVar2 + 0x22c) | 1;
    QRegion::~QRegion(aQStack_44);
  }
  else {
    if (param_3 != 2) {
      return 0;
    }
    if ((*(byte *)(iVar4 + 0x38) & 6) == 0) {
      return *(byte *)(iVar4 + 0x38) & 6;
    }
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x22c) << 0x1f)) {
      uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x120) + 0x1c);
      pvVar3 = operator_new(0x3c);
      FUN_41b7fe58(pvVar3,uVar5);
      *(void **)(iVar2 + 0x224) = pvVar3;
      *(byte *)(iVar2 + 0x22c) = *(byte *)(iVar2 + 0x22c) | 1;
    }
    uVar5 = *(undefined4 *)(iVar2 + 0x224);
    if ((*(byte *)(iVar4 + 0x38) & 2) == 0) {
      QRegion::operator&(aQStack_30,(QRect *)(iVar4 + 0x34));
      FUN_41b81886(uVar5,(QRect *)aQStack_30);
      QRegion::~QRegion(aQStack_30);
    }
    else {
      QRect::operator&((QRect *)aQStack_30,(QRect *)(iVar4 + 0x24));
      FUN_41b80024(uVar5,(QRect *)aQStack_30);
    }
    *(byte *)(*(int *)(iVar2 + 0x224) + 0x38) = *(byte *)(*(int *)(iVar2 + 0x224) + 0x38) | 1;
  }
  FUN_41b80208(iVar7,iVar2);
  return 1;
}
