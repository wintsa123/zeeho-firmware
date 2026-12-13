// 功能：QPainterPath：添加 Rect。
// 名称：addRect
// 地址：0x41b90a68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::addRect(QRectF const&) */

void __thiscall QPainterPath::addRect(QPainterPath *this,QRectF *param_1)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;

  uVar3 = FUN_41b8f290(*(undefined4 *)param_1);
  if (((((int)uVar3 != 0) &&
       (uVar3 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 4)), (int)uVar3 != 0)
       ) && (uVar3 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 8)),
            (int)uVar3 != 0)) &&
     ((uVar3 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 0xc)), (int)uVar3 != 0
      && (iVar1 = FUN_41b930aa((int)((ulonglong)uVar3 >> 0x20)), iVar1 == 0)))) {
    FUN_41b93282(this);
    detach(this);
    iVar1 = *(int *)(*(int *)(*(int *)this + 4) + 4);
    if (iVar1 < 2) {
      bVar2 = 9;
    }
    else {
      bVar2 = 1;
    }
    FUN_41b93256((int *)(*(int *)this + 4),iVar1 + 5);
    local_24 = *(float *)param_1;
    local_20 = *(float *)(param_1 + 4);
    moveTo((QPointF *)this);
    local_30 = *(float *)param_1;
    local_40 = 1;
    local_34 = 1;
    local_28 = 1;
    local_1c = 1;
    local_44 = *(float *)(param_1 + 4);
    local_48 = local_30 + *(float *)(param_1 + 8);
    iVar1 = *(int *)this + 4;
    local_38 = local_44 + *(float *)(param_1 + 0xc);
    local_3c = local_48;
    local_2c = local_38;
    local_24 = local_30;
    local_20 = local_44;
    FUN_41b75d2c(iVar1,&local_48);
    FUN_41b75d2c(iVar1,&local_3c);
    FUN_41b75d2c(iVar1,&local_30);
    FUN_41b75d2c(iVar1,&local_24);
    *(byte *)(*(int *)this + 0x30) = bVar2 | *(byte *)(*(int *)this + 0x30) & 0xf6;
  }
  return;
}
