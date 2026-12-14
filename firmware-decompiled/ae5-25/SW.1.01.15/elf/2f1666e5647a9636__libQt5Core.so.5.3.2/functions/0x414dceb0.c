// 功能：实现 insertResultItem：设置、写入或发送数据；调用 QtPrivate::ResultStoreBase::insertResultItem、updateInsertIndex、insertResultItemIfValid、FUN_414dd0cc、syncPendingResults，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertResultItem
// 地址：0x414dceb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::insertResultItem(int, QtPrivate::ResultItem&) */

int __thiscall
QtPrivate::ResultStoreBase::insertResultItem(ResultStoreBase *this,int param_1,ResultItem *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_14;

  local_14 = param_1;
  if (((this[0x10] == (ResultStoreBase)0x0) || (param_1 == -1)) || (param_1 <= *(int *)(this + 8)))
  {
    iVar3 = *(int *)param_2;
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    iVar3 = updateInsertIndex(this,param_1,iVar3);
    insertResultItemIfValid(this,iVar3 - *(int *)(this + 0x18),param_2);
  }
  else {
    puVar1 = (undefined4 *)FUN_414dd0cc(this + 0x14,&local_14,param_2,*(int *)(this + 8),this);
    uVar2 = *(undefined4 *)(param_2 + 4);
    *puVar1 = *(undefined4 *)param_2;
    puVar1[1] = uVar2;
    iVar3 = local_14;
  }
  syncPendingResults();
  return iVar3;
}
