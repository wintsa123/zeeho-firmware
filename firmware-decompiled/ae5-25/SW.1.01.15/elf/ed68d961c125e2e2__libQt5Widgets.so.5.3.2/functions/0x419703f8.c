// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419702c0、QRectF::toAlignedRect、QGraphicsViewPrivate::updateRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419703f8
// 地址：0x419703f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419703f8(QGraphicsViewPrivate *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  QRect *pQVar3;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar1 = FUN_419702c0(param_2);
  if (iVar1 == 0) {
    pQVar3 = (QRect *)&local_28;
    if ((*(uint *)(param_1 + 0x298) & 4) == 0) {
      QRectF::toAlignedRect();
      local_28 = local_38 + -2;
      local_24 = local_34 + -2;
      local_20 = local_30 + 2;
      local_1c = local_2c + 2;
    }
    else {
      QRectF::toAlignedRect();
      local_38 = local_28 + -1;
      local_34 = local_24 + -1;
      local_30 = local_20 + 1;
      local_2c = local_1c + 1;
      pQVar3 = (QRect *)&local_38;
    }
    uVar2 = QGraphicsViewPrivate::updateRect(param_1,pQVar3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
