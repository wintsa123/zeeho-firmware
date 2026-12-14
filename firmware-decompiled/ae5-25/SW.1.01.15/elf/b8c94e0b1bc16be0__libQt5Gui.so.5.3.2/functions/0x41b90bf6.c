// 功能：实现 cubicTo：处理相关业务逻辑；调用 QPainterPath::cubicTo、FUN_41b8f290、FUN_41b93282、detach、FUN_41b93302，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cubicTo
// 地址：0x41b90bf6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::cubicTo(QPointF const&, QPointF const&, QPointF const&) */

void __thiscall
QPainterPath::cubicTo(QPainterPath *this,QPointF *param_1,QPointF *param_2,QPointF *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r2;
  int extraout_r2_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar5 = FUN_41b8f290(*(undefined4 *)param_1);
  if ((((((int)uVar5 != 0) &&
        (iVar1 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) + 4)), iVar1 != 0)) &&
       (iVar1 = FUN_41b8f290(*extraout_r2), iVar1 != 0)) &&
      ((iVar1 = FUN_41b8f290(*(undefined4 *)(extraout_r2_00 + 4)), iVar1 != 0 &&
       (iVar1 = FUN_41b8f290(*(undefined4 *)param_3), iVar1 != 0)))) &&
     (iVar1 = FUN_41b8f290(*(undefined4 *)(param_3 + 4)), iVar1 != 0)) {
    FUN_41b93282(this);
    detach(this);
    iVar4 = *(int *)this;
    iVar3 = iVar4 + 4;
    puVar2 = (undefined4 *)FUN_41b93302(iVar3);
    local_28 = puVar2[1];
    local_2c = *puVar2;
    iVar1 = FUN_41b9307e(&local_2c,param_1);
    if (((iVar1 == 0) || (iVar1 = FUN_41b9307e(param_1,param_2), iVar1 == 0)) ||
       (iVar1 = FUN_41b9307e(param_2,param_3), iVar1 == 0)) {
      FUN_41b933ae(iVar4);
      local_3c = 2;
      local_44 = *(undefined4 *)param_1;
      local_38 = *(undefined4 *)param_2;
      local_40 = *(undefined4 *)(param_1 + 4);
      local_34 = *(undefined4 *)(param_2 + 4);
      local_30 = 3;
      local_24 = 3;
      local_2c = *(undefined4 *)param_3;
      local_28 = *(undefined4 *)(param_3 + 4);
      FUN_41b75d2c(iVar3,&local_44);
      FUN_41b75d2c(iVar3,&local_38);
      FUN_41b75d2c(iVar3,&local_2c);
    }
  }
  return;
}
