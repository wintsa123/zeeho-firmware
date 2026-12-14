// 功能：实现 itemsMoved：处理相关业务逻辑；调用 QAbstractItemModelPrivate::itemsMoved、FUN_41580790、FUN_4157fc28、FUN_415800e8、movePersistentIndexes，操作全局量 LAB_4157f4b6，根据条件分支处理，返回处理结果。
// 名称：itemsMoved
// 地址：0x4157f460
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::itemsMoved(QModelIndex const&, int, int, QModelIndex const&, int,
   Qt::Orientation) */

void __thiscall
QAbstractItemModelPrivate::itemsMoved
          (QAbstractItemModelPrivate *this,undefined4 param_1,int param_2,int param_3,
          undefined4 param_4,int param_5,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  QAbstractItemModelPrivate *pQVar4;
  uint uVar5;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  pQVar4 = this + 0x48;
  FUN_41580790(auStack_38,pQVar4);
  FUN_41580790(auStack_34,pQVar4);
  FUN_41580790(auStack_30,pQVar4);
  iVar1 = FUN_4157fc28(param_1,param_4);
  uVar2 = param_3 - param_2;
  if ((iVar1 == 0) || (param_5 < param_2)) {
    iVar3 = param_5 - param_2;
    if ((iVar1 != 0) && (param_5 < param_2)) {
      uVar5 = uVar2 + 1;
      goto LAB_4157f4b6;
    }
  }
  else {
    iVar3 = (param_5 - param_3) + -1;
  }
  uVar5 = ~uVar2;
LAB_4157f4b6:
  FUN_415800e8(auStack_2c,auStack_30);
  movePersistentIndexes(this,auStack_2c,iVar3,param_4,param_7);
  FUN_41580324(auStack_2c);
  FUN_415800e8(auStack_2c,auStack_34);
  movePersistentIndexes(this,auStack_2c,uVar5,param_1,param_7);
  FUN_41580324(auStack_2c);
  FUN_415800e8(auStack_2c,auStack_38);
  movePersistentIndexes(this,auStack_2c,uVar2 + 1,param_4,param_7);
  FUN_41580324(auStack_2c);
  FUN_41580324(auStack_30);
  FUN_41580324(auStack_34);
  FUN_41580324(auStack_38);
  return;
}
