// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qIsNaN、QGraphicsLayoutItem::geometry、FUN_41980c18、FUN_41980c24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197f6d4
// 地址：0x4197f6d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197f6d4(float param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 extraout_s0;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;

  iVar1 = qIsNaN(param_1);
  if (iVar1 == 0) {
    piVar2 = (int *)param_2[0x2d];
    if (piVar2 != (int *)0x0) {
      piVar2 = piVar2 + -2;
    }
    QGraphicsLayoutItem::geometry((QGraphicsLayoutItem *)(piVar2 + 4));
    if (param_1 != extraout_s3) {
      pcVar3 = *(code **)(*piVar2 + 0x30);
      local_30 = extraout_s0;
      local_2c = extraout_s1;
      local_28 = extraout_s2;
      local_24 = extraout_s3;
      uVar4 = FUN_41980c18(piVar2 + 2);
      uVar5 = FUN_41980c24(piVar2 + 2);
      local_28 = (**(code **)(*param_2 + 0x2c))(param_2);
      local_30 = uVar4;
      local_2c = uVar5;
      local_24 = param_1;
      (*pcVar3)(piVar2,&local_30);
    }
  }
  return;
}
