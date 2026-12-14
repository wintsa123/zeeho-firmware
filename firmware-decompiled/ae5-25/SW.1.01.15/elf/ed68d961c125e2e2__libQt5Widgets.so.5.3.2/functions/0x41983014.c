// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::contentsRect，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41983014
// 地址：0x41983014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41983014(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float extraout_s2;
  float extraout_s3;
  float fVar4;
  float fVar5;

  if (param_2 == 0) {
    QGraphicsLayoutItem::contentsRect(*(QGraphicsLayoutItem **)(param_1 + 0x5c));
    fVar4 = extraout_s2;
  }
  else {
    QGraphicsLayoutItem::contentsRect(*(QGraphicsLayoutItem **)(param_1 + 0x5c));
    fVar4 = extraout_s3;
  }
  iVar1 = param_2 * 0xc + param_1;
  param_1 = param_1 + param_2 * 4;
  fVar5 = *(float *)(iVar1 + 0x94);
  fVar2 = *(float *)(iVar1 + 0x98);
  if (fVar5 <= fVar4) {
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
    fVar2 = fVar5;
    fVar5 = *(float *)(iVar1 + 0x90);
  }
  *(undefined4 *)(param_1 + 0xf8) = uVar3;
  if (fVar5 == fVar2) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = (fVar4 - fVar5) / (fVar2 - fVar5);
  }
  *(float *)(param_1 + 0x100) = fVar4;
  return;
}
