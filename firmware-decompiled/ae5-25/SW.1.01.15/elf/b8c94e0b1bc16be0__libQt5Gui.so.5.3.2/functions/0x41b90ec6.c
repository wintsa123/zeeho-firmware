// 功能：实现 lineTo：处理相关业务逻辑；调用 QPainterPath::lineTo、FUN_41b8f290、FUN_41b93282、detach、FUN_41b933ae，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lineTo
// 地址：0x41b90ec6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::lineTo(QPointF const&) */

void __thiscall QPainterPath::lineTo(QPainterPath *this,QPointF *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar5 = FUN_41b8f290(*(undefined4 *)param_1);
  if (((int)uVar5 != 0) &&
     (uVar1 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) + 4)), uVar1 != 0)) {
    FUN_41b93282(this);
    detach(this);
    iVar4 = *(int *)this;
    FUN_41b933ae(iVar4);
    puVar2 = (undefined4 *)FUN_41b93302(iVar4 + 4);
    local_28 = puVar2[1];
    local_2c = *puVar2;
    iVar3 = FUN_41b9307e(param_1,&local_2c);
    if (iVar3 == 0) {
      local_24 = 1;
      local_2c = *(undefined4 *)param_1;
      local_28 = *(undefined4 *)(param_1 + 4);
      FUN_41b75d2c(iVar4 + 4,&local_2c);
      iVar3 = *(int *)(*(int *)(iVar4 + 4) + 4);
      if (iVar3 != 3) {
        if (iVar3 == 4) {
          uVar1 = FUN_41b93118(iVar4);
        }
        else {
          uVar1 = 0;
        }
      }
      *(byte *)(iVar4 + 0x30) = *(byte *)(iVar4 + 0x30) & 0xf7 | (byte)((uVar1 & 1) << 3);
    }
  }
  return;
}
