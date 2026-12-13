// 功能：调用 QVariantAnimation::valueChanged 处理状态变化。
// 名称：FUN_414d5bf8
// 地址：0x414d5bf8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d5bf8(float param_1,QObjectPrivate *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  QVariantAnimation *this;
  Private *this_00;
  uint uVar4;
  bool bVar5;
  QObjectPrivate *pQStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  this = *(QVariantAnimation **)(param_2 + 4);
  pQStack_28 = param_2;
  uStack_24 = param_3;
  uStack_20 = param_4;
  uStack_1c = param_5;
  (**(code **)(*(int *)this + 0x44))
            ((param_1 - *(float *)(param_2 + 0x80)) /
             (*(float *)(param_2 + 0x98) - *(float *)(param_2 + 0x80)),&pQStack_28,this,
             param_2 + 0x88,param_2 + 0xa0);
  this_00 = (Private *)(param_2 + 0x60);
  std::swap<QVariant::Private>(this_00,(Private *)&pQStack_28);
  (**(code **)(*(int *)this + 0x40))(this,this_00);
  if (DAT_4178d16c == 0) {
    uVar2 = QObjectPrivate::signalIndex(param_2,"valueChanged(QVariant)",(QMetaObject **)0x0);
    do {
      ExclusiveAccess(0x4178d16c);
      bVar5 = DAT_4178d16c == 0;
      uVar4 = DAT_4178d16c;
      if (bVar5) {
        bVar1 = (bool)hasExclusiveAccess(0x4178d16c);
        uVar4 = 1;
        if (bVar1) {
          uVar4 = 0;
          DAT_4178d16c = uVar2;
        }
      }
    } while (bVar5 && uVar4 == 1);
  }
  if ((((0x3f < DAT_4178d16c) ||
       ((1 << (DAT_4178d16c & 0x1f) & *(uint *)(param_2 + ((DAT_4178d16c >> 5) + 0xc) * 4)) != 0))
      || ((*(int *)(param_2 + 0x38) != 0 &&
          ((QAbstractDeclarativeData::isSignalConnected != (code *)0x0 &&
           (iVar3 = (*QAbstractDeclarativeData::isSignalConnected)
                              (*(int *)(param_2 + 0x38),*(undefined4 *)(param_2 + 4)), iVar3 != 0)))
          ))) && (iVar3 = QVariant::cmp((QVariant *)this_00,(QVariant *)&pQStack_28), iVar3 == 0)) {
    QVariantAnimation::valueChanged(this,(QVariant *)this_00);
  }
  QVariant::~QVariant((QVariant *)&pQStack_28);
  return;
}
