// 功能：实现 quadTo：处理相关业务逻辑；调用 QPainterPath::quadTo、FUN_41b8f290、FUN_41b93282、detach、elementCount，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：quadTo
// 地址：0x41b90cd6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::quadTo(QPointF const&, QPointF const&) */

void __thiscall QPainterPath::quadTo(QPainterPath *this,QPointF *param_1,QPointF *param_2)

{
  int iVar1;
  undefined4 *extraout_r2;
  int extraout_r2_00;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;

  uVar7 = FUN_41b8f290(*(undefined4 *)param_1);
  if (((((int)uVar7 != 0) &&
       (iVar1 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar7 >> 0x20) + 4)), iVar1 != 0)) &&
      (iVar1 = FUN_41b8f290(*extraout_r2), iVar1 != 0)) &&
     (iVar1 = FUN_41b8f290(*(undefined4 *)(extraout_r2_00 + 4)), iVar1 != 0)) {
    FUN_41b93282(this);
    detach(this);
    iVar3 = *(int *)this;
    iVar1 = elementCount(this);
    pfVar2 = (float *)(*(int *)(iVar3 + 4) +
                      (iVar1 + -1) * 0xc + *(int *)(*(int *)(iVar3 + 4) + 0xc));
    fVar6 = *pfVar2;
    fVar5 = pfVar2[1];
    local_38 = fVar6;
    local_34 = fVar5;
    iVar1 = FUN_41b9307e(&local_38,param_1);
    if ((iVar1 == 0) || (iVar1 = FUN_41b9307e(param_1,param_2), iVar1 == 0)) {
      fVar4 = *(float *)param_1 + *(float *)param_1;
      local_30 = (fVar6 + fVar4) / 3.0;
      fVar6 = *(float *)(param_1 + 4) + *(float *)(param_1 + 4);
      local_2c = (fVar5 + fVar6) / 3.0;
      local_28 = (fVar4 + *(float *)param_2) / 3.0;
      local_24 = (fVar6 + *(float *)(param_2 + 4)) / 3.0;
      cubicTo(this,(QPointF *)&local_30,(QPointF *)&local_28,param_2);
    }
  }
  return;
}
