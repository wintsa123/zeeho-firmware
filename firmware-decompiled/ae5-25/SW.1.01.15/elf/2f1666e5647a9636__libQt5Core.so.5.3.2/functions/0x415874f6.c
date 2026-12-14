// 功能：实现 dropMimeData：处理相关业务逻辑；调用 QSortFilterProxyModel::dropMimeData、FUN_4157fc50，根据条件分支处理，返回处理结果。
// 名称：dropMimeData
// 地址：0x415874f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::dropMimeData(QMimeData const*, Qt::DropAction, int, int, QModelIndex
   const&) */

void __thiscall
QSortFilterProxyModel::dropMimeData
          (QSortFilterProxyModel *this,undefined4 param_1,undefined4 param_3,uint param_4,
          uint param_5,undefined4 param_6)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;

  iVar3 = *(int *)(this + 4);
  if ((param_4 & param_5) == 0xffffffff) {
    piVar2 = *(int **)(iVar3 + 0x58);
    pcVar4 = *(code **)(*piVar2 + 0x6c);
    (**(code **)(*(int *)this + 0xbc))(&local_38,this,param_6);
    (*pcVar4)(piVar2,param_1,param_3,0xffffffff,0xffffffff,&local_38);
  }
  else {
    local_58 = 0xffffffff;
    uStack_54 = 0xffffffff;
    uStack_50 = 0;
    uStack_4c = 0;
    uVar1 = (**(code **)(*(int *)this + 0x3c))(this,param_6);
    if (param_4 == uVar1) {
      (**(code **)(*(int *)this + 0xbc))(&local_68,this,param_6);
      local_58 = local_68;
      uStack_54 = uStack_64;
      uStack_50 = uStack_60;
      uStack_4c = uStack_5c;
      local_38 = (**(code **)(**(int **)(iVar3 + 0x58) + 0x3c))(*(int **)(iVar3 + 0x58),&local_58);
      uStack_34 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)this + 0x30))(auStack_48,this,param_4,param_5,param_6);
      (**(code **)(*(int *)this + 0xbc))(&local_38,this,auStack_48);
      FUN_4157fc50(&local_68,&local_38);
      local_58 = local_68;
      uStack_54 = uStack_64;
      uStack_50 = uStack_60;
      uStack_4c = uStack_5c;
    }
    (**(code **)(**(int **)(iVar3 + 0x58) + 0x6c))
              (*(int **)(iVar3 + 0x58),param_1,param_3,local_38,uStack_34,&local_58);
  }
  return;
}
