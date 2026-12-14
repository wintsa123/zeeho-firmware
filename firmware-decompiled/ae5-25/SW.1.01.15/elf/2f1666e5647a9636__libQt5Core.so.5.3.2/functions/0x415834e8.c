// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158565c、QPersistentModelIndex::model、QPersistentModelIndex::operator_cast_to_QModelIndex_、QPersistentModelIndex::row、QPersistentModelIndex::column，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415834e8
// 地址：0x415834e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415834e8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  QPersistentModelIndex *this;
  int iVar8;
  undefined4 *local_70;
  QPersistentModelIndex aQStack_5c [4];
  int local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  QModelIndex aQStack_38 [20];

  *param_1 = QArrayData::shared_null;
  local_70 = (undefined4 *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
  while (local_70 != (undefined4 *)(*param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4)) {
    puVar7 = local_70 + 1;
    this = (QPersistentModelIndex *)*local_70;
    iVar1 = FUN_4158565c(this);
    local_70 = puVar7;
    if ((iVar1 != 0) && (iVar1 = QPersistentModelIndex::model(this), iVar1 != 0)) {
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      local_58 = *(int *)pQVar2;
      local_54 = *(int *)(pQVar2 + 4);
      uStack_50 = *(undefined4 *)(pQVar2 + 8);
      uStack_4c = *(undefined4 *)(pQVar2 + 0xc);
      iVar3 = QPersistentModelIndex::row(this + 4);
      iVar4 = QPersistentModelIndex::column(this + 4);
      for (iVar1 = local_58; iVar1 <= iVar3; iVar1 = iVar1 + 1) {
        FUN_4158553a(auStack_48,&local_58,iVar1,local_54);
        for (iVar8 = local_54; iVar8 <= iVar4; iVar8 = iVar8 + 1) {
          FUN_4158553a(aQStack_38,auStack_48,iVar1,iVar8);
          piVar5 = (int *)QPersistentModelIndex::model(this);
          uVar6 = (**(code **)(*piVar5 + 0x98))(piVar5,aQStack_38);
          if ((uVar6 & 0x21) == 0x21) {
            QPersistentModelIndex::QPersistentModelIndex(aQStack_5c,aQStack_38);
            FUN_41585df4(param_1,aQStack_5c);
            QPersistentModelIndex::~QPersistentModelIndex(aQStack_5c);
          }
        }
      }
    }
  }
  return param_1;
}
