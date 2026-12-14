// 功能：实现 clip：处理相关业务逻辑；调用 QRasterPaintEngine::clip、QRegion::rectCount、QRegion::boundingRect、FUN_41b7defe、FUN_41b7ff1e，操作全局量 LAB_41b81dee、LAB_41b81d96，根据条件分支处理，读写参数对象字段。
// 名称：clip
// 地址：0x41b81ce6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::clip(QRegion const&, Qt::ClipOperation) */

void __thiscall QRasterPaintEngine::clip(QRasterPaintEngine *this,QRegion *param_1,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  QRegion aQStack_3c [4];
  QRegion aQStack_38 [20];

  iVar8 = *(int *)(this + 0x10);
  iVar1 = QRegion::rectCount(param_1);
  if (iVar1 == 1) {
    pcVar6 = *(code **)(*(int *)this + 0x6c);
    QRegion::boundingRect();
    (*pcVar6)(this,aQStack_38,param_3);
    return;
  }
  iVar1 = FUN_41b7defe(this);
  if (param_3 == 0) {
    FUN_41b7ff1e();
    return;
  }
  iVar2 = FUN_41b7df06(iVar8);
  iVar7 = *(int *)(iVar8 + 0x334);
  iVar3 = QTransform::type((QTransform *)(iVar1 + 0x6c));
  if (2 < iVar3) {
LAB_41b81dee:
    QPaintEngineEx::clip((QPaintEngineEx *)this,param_1,param_3);
    return;
  }
  if (param_3 == 2) {
    if ((*(byte *)(iVar2 + 0x38) & 6) == 0) goto LAB_41b81dee;
    iVar7 = iVar2;
  }
  else if ((param_3 == 1) && ((*(byte *)(iVar7 + 0x38) & 6) == 0)) goto LAB_41b81dee;
  if ((int)((uint)*(byte *)(iVar1 + 0x22c) << 0x1f) < 0) {
    pvVar4 = *(void **)(iVar1 + 0x224);
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x120) + 0x1c);
    pvVar4 = operator_new(0x3c);
    FUN_41b7fe58(pvVar4,uVar5);
    *(void **)(iVar1 + 0x224) = pvVar4;
    *(byte *)(iVar1 + 0x22c) = *(byte *)(iVar1 + 0x22c) | 1;
  }
  QTransform::map(aQStack_3c);
  if ((int)((uint)*(byte *)(iVar7 + 0x38) << 0x1e) < 0) {
    QRegion::operator&(aQStack_38,(QRect *)aQStack_3c);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(iVar7 + 0x38) << 0x1d)) goto LAB_41b81d96;
    QRegion::operator&(aQStack_38,aQStack_3c);
  }
  FUN_41b81886(pvVar4,aQStack_38);
  QRegion::~QRegion(aQStack_38);
LAB_41b81d96:
  FUN_41b80208(iVar8,iVar1);
  QRegion::~QRegion(aQStack_3c);
  return;
}
