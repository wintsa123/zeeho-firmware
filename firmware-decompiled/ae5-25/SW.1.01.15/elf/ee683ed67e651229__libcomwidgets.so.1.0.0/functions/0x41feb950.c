// 功能：SpSetupSliderContainer::valueChangeSlot：校验索引后把 sender 窗口位置与拖动点相加写入 QList<QPointF>，并同步 QList<int> 值、发出 valueChangeSig 后 update。
// 名称：valueChangeSlot
// 地址：0x41feb950
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::valueChangeSlot(int, int, QPoint) */

void SpSetupSliderContainer::valueChangeSlot
               (SpSetupSliderContainer *param_1,int param_2,undefined4 param_3,int param_4,
               int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  RefCount *this;
  uint uVar3;
  uint *puVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_38;
  int local_34;

  if ((-1 < param_2) &&
     (param_2 < *(int *)(*(int *)(param_1 + 0x1c) + 0xc) - *(int *)(*(int *)(param_1 + 0x1c) + 8)))
  {
    iVar1 = QObject::sender();
    if (iVar1 != 0) {
      __dynamic_cast(iVar1,&QObject::typeinfo,&QWidget::typeinfo,0);
    }
    QWidget::pos();
    uVar6 = VectorSignedToFloat(local_38 + param_4,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = VectorSignedToFloat(local_34 + param_5,(byte)(in_fpscr >> 0x16) & 3);
    puVar2 = (undefined4 *)QList<QPointF>::operator[]((QList<QPointF> *)(param_1 + 0x1c),param_2);
    puVar4 = *(uint **)(param_1 + 0x20);
    uVar3 = *puVar4;
    *puVar2 = uVar6;
    puVar2[1] = uVar5;
    if (1 < uVar3) {
      uVar3 = puVar4[2];
      this = (RefCount *)QListData::detach((int)(param_1 + 0x20));
      iVar1 = *(int *)(param_1 + 0x20);
      FUN_41feb110(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                   puVar4 + uVar3 + 4);
      iVar1 = QtPrivate::RefCount::deref(this);
      if (iVar1 == 0) {
        QListData::dispose((Data *)this);
      }
    }
    *(undefined4 *)
     (*(int *)(param_1 + 0x20) + (param_2 + *(int *)(*(int *)(param_1 + 0x20) + 8)) * 4 + 0x10) =
         param_3;
    QList<int>::QList((QList<int> *)&local_38);
    valueChangeSig(param_1,(QList<int> *)&local_38);
    QList<int>::~QList((QList<int> *)&local_38);
    QWidget::update();
  }
  return;
}
