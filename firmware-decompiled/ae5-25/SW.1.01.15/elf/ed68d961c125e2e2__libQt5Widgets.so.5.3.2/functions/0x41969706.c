// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsItem::toGraphicsObject、FUN_4188f71c、FUN_419696b0、FUN_41966bb8、QGraphicsItem::isEnabled，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41969706
// 地址：0x41969706
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41969706(undefined4 param_1,QGraphicsItem *param_2,QEvent *param_3)

{
  QEvent QVar1;
  int iVar2;
  QObject *pQVar3;
  undefined4 uVar4;

  iVar2 = QGraphicsItem::toGraphicsObject(param_2);
  if (((iVar2 != 0) && (*(int *)(QApplicationPrivate::self + 0xb8) != 0)) &&
     (iVar2 = FUN_4188f71c(*(int *)(QApplicationPrivate::self + 0xb8),iVar2,param_3), iVar2 != 0)) {
    return 1;
  }
  iVar2 = FUN_419696b0(param_1,param_2,param_3);
  if (((iVar2 != 0) || (iVar2 = FUN_41966bb8(param_1,param_2,param_3), iVar2 != 0)) ||
     ((param_2 == (QGraphicsItem *)0x0 || (iVar2 = QGraphicsItem::isEnabled(param_2), iVar2 == 0))))
  {
    return 0;
  }
  pQVar3 = (QObject *)QGraphicsItem::toGraphicsObject(param_2);
  if (pQVar3 != (QObject *)0x0) {
    QVar1 = param_3[10];
    if (((byte)QVar1 & 2) == 0) {
      iVar2 = QCoreApplication::sendEvent(pQVar3,param_3);
    }
    else {
      iVar2 = QCoreApplication::sendSpontaneousEvent(pQVar3,param_3);
    }
    if (iVar2 != 0) {
      return 1;
    }
    param_3[10] = (QEvent)((byte)param_3[10] & 0xfd | (((byte)QVar1 & 2) != 0) << 1);
  }
                    /* WARNING: Could not recover jumptable at 0x41969774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(*(int *)param_2 + 0x34))(param_2,param_3);
  return uVar4;
}
