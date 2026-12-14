// 功能：实现 doSetRoleNames：设置、写入或发送数据；调用 QAbstractItemModel::doSetRoleNames、FUN_414d5462、FUN_414d5546、QHashData::free_helper、QHashData::detach_helper，操作全局量 LAB_4157fd16_1、LAB_4157fd02_1，根据条件分支处理，读写参数对象字段。
// 名称：doSetRoleNames
// 地址：0x4157d128
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::doSetRoleNames(QHash<int, QByteArray> const&) */

void __thiscall QAbstractItemModel::doSetRoleNames(QAbstractItemModel *this,QHash *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(this + 4);
  iVar5 = *(int *)param_1;
  if (iVar5 != *(int *)(iVar4 + 0x54)) {
    FUN_414d5462(iVar5 + 8);
    iVar2 = FUN_414d5546(*(int *)(iVar4 + 0x54) + 8);
    if (iVar2 == 0) {
      QHashData::free_helper(*(QHashData **)(iVar4 + 0x54),(_func_void_Node_ptr *)&LAB_4157fd16_1);
    }
    bVar1 = *(byte *)(iVar5 + 0x20);
    *(int *)(iVar4 + 0x54) = iVar5;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      piVar3 = (int *)(iVar4 + 0x54);
      iVar4 = QHashData::detach_helper
                        ((QHashData *)*piVar3,(_func_void_Node_ptr_void_ptr *)&LAB_4157fd02_1,
                         (_func_void_Node_ptr *)&LAB_4157fd16_1,0x10,4);
      iVar5 = FUN_414d5546(*piVar3 + 8);
      if (iVar5 == 0) {
        QHashData::free_helper((QHashData *)*piVar3,(_func_void_Node_ptr *)&LAB_4157fd16_1);
      }
      *piVar3 = iVar4;
      return;
    }
  }
  return;
}
