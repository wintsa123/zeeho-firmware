// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、VectorSignedToFloat、QGraphicsItem::parentWidget、QMetaObject::cast、QGraphicsProxyWidget::subWidgetRect，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419647de
// 地址：0x419647de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419647de(int param_1)

{
  int iVar1;
  QGraphicsProxyWidget *this;
  int *piVar2;
  int *piVar3;
  int iVar4;
  QWidget *pQVar5;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QPoint aQStack_50 [8];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;

  piVar3 = *(int **)(param_1 + 0xb4);
  if (piVar3 != (int *)0x0) {
    piVar3 = piVar3 + -2;
  }
  iVar4 = param_1 + 0xfc;
  iVar1 = FUN_4186e0fe(iVar4);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  local_40 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  local_3c = (float)VectorSignedToFloat(*(int *)(iVar1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  local_38 = (float)VectorSignedToFloat((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1,
                                        (byte)(in_fpscr >> 0x16) & 3);
  local_34 = (float)VectorSignedToFloat((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1,
                                        (byte)(in_fpscr >> 0x16) & 3);
  iVar1 = FUN_4186e0fe(iVar4);
  if ((*(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f < 0) &&
     (pQVar5 = *(QWidget **)(*(int *)(iVar1 + 4) + 8), pQVar5 != (QWidget *)0x0)) {
    QGraphicsItem::parentWidget((QGraphicsItem *)(piVar3 + 2));
    this = (QGraphicsProxyWidget *)
           QMetaObject::cast((QObject *)&QGraphicsProxyWidget::staticMetaObject);
    if (this != (QGraphicsProxyWidget *)0x0) {
      QGraphicsProxyWidget::subWidgetRect(this,pQVar5);
      local_30 = extraout_s0;
      local_2c = extraout_s1;
      local_28 = extraout_s2;
      local_24 = extraout_s3;
      FUN_4186e0fe(iVar4);
      QWidget::pos();
      QWidget::mapFromGlobal(aQStack_50);
      FUN_41873984(&local_48,aQStack_50);
      local_3c = extraout_s1 + local_44;
      local_40 = local_48 + extraout_s0;
    }
  }
  iVar1 = FUN_4186e0fe(iVar4);
  iVar1 = *(int *)(iVar1 + 0x14);
  if ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10) < -1) ||
     (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14) < -1)) {
    piVar2 = (int *)FUN_4186e0fe(iVar4);
    (**(code **)(*piVar2 + 0x38))(&local_48,piVar2);
    FUN_4196620c(&local_30,&local_48);
    local_38 = local_30;
    local_34 = local_2c;
  }
  *(byte *)(param_1 + 0x11c) = *(byte *)(param_1 + 0x11c) & 0xf0 | 10;
  (**(code **)(*piVar3 + 0x30))(piVar3,&local_40);
  *(byte *)(param_1 + 0x11c) = *(byte *)(param_1 + 0x11c) & 0xf0;
  return;
}
