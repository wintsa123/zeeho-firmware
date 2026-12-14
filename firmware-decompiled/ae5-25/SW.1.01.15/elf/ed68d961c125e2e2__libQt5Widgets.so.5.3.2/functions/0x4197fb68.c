// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsSceneMouseEvent::button、FUN_4197f80a、QGraphicsLayoutItem::geometry、QGraphicsSceneMouseEvent::pos、QGraphicsItem::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197fb68
// 地址：0x4197fb68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197fb68(int param_1,QGraphicsSceneMouseEvent *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;

  piVar3 = *(int **)(param_1 + 0xb4);
  if (piVar3 != (int *)0x0) {
    piVar3 = piVar3 + -2;
  }
  iVar1 = QGraphicsSceneMouseEvent::button(param_2);
  if (iVar1 == 1) {
    FUN_4197f80a(param_1);
    iVar1 = *(int *)(param_1 + 0xec);
    QGraphicsLayoutItem::geometry((QGraphicsLayoutItem *)(piVar3 + 4));
    pcVar4 = *(code **)(*piVar3 + 0x68);
    *(undefined4 *)(iVar1 + 0x10) = extraout_s0;
    *(undefined4 *)(iVar1 + 0x14) = extraout_s1;
    *(undefined4 *)(iVar1 + 0x18) = extraout_s2;
    *(undefined4 *)(iVar1 + 0x1c) = extraout_s3;
    local_30 = QGraphicsSceneMouseEvent::pos(param_2);
    iVar1 = *(int *)(param_1 + 0xec);
    uVar2 = (*pcVar4)(piVar3,&local_30);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    FUN_4197f80a(param_1);
    iVar1 = *(int *)(param_1 + 0xec);
    if ((*(int *)(iVar1 + 8) == 9) && (*(int *)(iVar1 + 4) == 8)) {
      *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 2;
      local_30._0_4_ = 0;
      local_30._4_4_ = 0;
      local_28 = 0;
      local_24 = 0;
      QGraphicsItem::update((QGraphicsItem *)(piVar3 + 2),(QRectF *)&local_30);
    }
    param_2[10] = (QGraphicsSceneMouseEvent)
                  ((byte)param_2[10] & 0xfb | (*(int *)(*(int *)(param_1 + 0xec) + 8) != 0) << 2);
  }
  return;
}
