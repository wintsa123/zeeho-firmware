// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4157fc0e、FUN_41587a86、FUN_4158b320、FUN_4158b430、FUN_41509f1e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41587da8
// 地址：0x41587da8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41587da8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,char param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  QAbstractItemModel *this;
  int local_58;
  undefined1 *local_48;
  undefined *local_44;
  int local_40;
  undefined1 auStack_3c [4];
  QModelIndex aQStack_38 [20];

  this = *(QAbstractItemModel **)(param_1 + 4);
  (**(code **)(*(int *)this + 0xc0))(aQStack_38,this,param_5);
  iVar1 = FUN_4157fc0e(aQStack_38);
  if ((iVar1 != 0) || (iVar1 = FUN_4157fc0e(param_5), iVar1 == 0)) {
    local_48 = QArrayData::shared_null;
    FUN_41587a86(&local_44,param_1,param_3,param_4,param_5,param_6);
    puVar4 = local_48;
    local_48 = local_44;
    local_44 = puVar4;
    FUN_4158b320(&local_40,&local_48);
    FUN_4158b430(&local_40);
    FUN_4158b430(&local_44);
    iVar1 = *(int *)(local_48 + 4);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar3 = *(int *)(local_48 + 0xc) + iVar1 * 8;
      local_40 = *(int *)(local_48 + iVar3);
      FUN_41509f1e(auStack_3c,local_48 + iVar3 + 4);
      local_58 = local_40;
      FUN_41509f1e(&local_44,auStack_3c);
      if (param_7 != '\0') {
        iVar3 = *(int *)(local_44 + 4) + local_58 + -1;
        if (param_6 == 2) {
          QAbstractItemModel::beginInsertRows(this,aQStack_38,local_58,iVar3);
        }
        else {
          QAbstractItemModel::beginInsertColumns(this,aQStack_38,local_58,iVar3);
        }
      }
      local_58 = local_58 << 2;
      iVar3 = 0;
      while( true ) {
        if (*(int *)(local_44 + 4) <= iVar3) break;
        puVar4 = local_44 + *(int *)(local_44 + 0xc) + iVar3 * 4;
        iVar2 = FUN_4158b71e(param_3);
        FUN_4158b790(param_3,iVar2 + local_58,1,puVar4);
        iVar3 = iVar3 + 1;
        local_58 = local_58 + 4;
      }
      FUN_41587cdc(param_1,param_3,param_2);
      if (param_7 != '\0') {
        if (param_6 == 2) {
          QAbstractItemModel::endInsertRows(this);
        }
        else {
          QAbstractItemModel::endInsertColumns(this);
        }
      }
      FUN_4150a048(&local_44);
      FUN_4150a048(auStack_3c);
    }
    FUN_4158b430(&local_48);
  }
  return;
}
