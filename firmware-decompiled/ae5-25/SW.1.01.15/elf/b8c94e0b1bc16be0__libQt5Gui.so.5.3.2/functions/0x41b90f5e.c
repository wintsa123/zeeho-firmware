// 功能：实现 arcTo：处理相关业务逻辑；调用 QPainterPath::arcTo、FUN_41b8f290、FUN_41b930aa、FUN_41b93282、detach，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：arcTo
// 地址：0x41b90f5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::arcTo(QRectF const&, float, float) */

void __thiscall QPainterPath::arcTo(QPainterPath *this,QRectF *param_1,float param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 auStack_a0 [31];

  uVar3 = FUN_41b8f290(*(undefined4 *)param_1);
  if (((((int)uVar3 != 0) ||
       (iVar1 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 4)), iVar1 != 0)) &&
      (iVar1 = FUN_41b8f290(*(undefined4 *)(param_1 + 8)), iVar1 != 0)) &&
     (((iVar1 = FUN_41b8f290(*(undefined4 *)(param_1 + 0xc)), iVar1 != 0 &&
       (iVar1 = FUN_41b8f290(param_2), iVar1 != 0)) &&
      ((iVar1 = FUN_41b8f290(param_3), iVar1 != 0 && (iVar1 = FUN_41b930aa(param_1), iVar1 == 0)))))
     ) {
    FUN_41b93282(this);
    detach(this);
    memset(auStack_a0,0,0x78);
    local_c0 = FUN_41ba0a80(param_2,param_3,param_1,auStack_a0,&local_c4);
    lineTo(this,(QPointF *)&local_c0);
    puVar2 = auStack_a0;
    for (iVar1 = 0; iVar1 < local_c4; iVar1 = iVar1 + 3) {
      local_b0 = puVar2[2];
      local_ac = puVar2[3];
      local_b8 = puVar2[4];
      local_b4 = puVar2[5];
      local_a8 = *puVar2;
      local_a4 = puVar2[1];
      cubicTo(this,(QPointF *)&local_a8,(QPointF *)&local_b0,(QPointF *)&local_b8);
      puVar2 = puVar2 + 6;
    }
  }
  return;
}
