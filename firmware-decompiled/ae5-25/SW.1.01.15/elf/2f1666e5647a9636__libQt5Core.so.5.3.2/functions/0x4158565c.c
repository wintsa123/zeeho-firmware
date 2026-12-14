// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::isValid、QPersistentModelIndex::parent、FUN_4157fc28、QPersistentModelIndex::row、QPersistentModelIndex::column，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4158565c
// 地址：0x4158565c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4158565c(QPersistentModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  QPersistentModelIndex *this;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  iVar1 = QPersistentModelIndex::isValid(param_1);
  if (iVar1 != 0) {
    this = param_1 + 4;
    iVar1 = QPersistentModelIndex::isValid(this);
    if (iVar1 != 0) {
      QPersistentModelIndex::parent();
      QPersistentModelIndex::parent();
      iVar1 = FUN_4157fc28(auStack_38,auStack_28);
      if (iVar1 != 0) {
        iVar1 = QPersistentModelIndex::row(param_1);
        iVar2 = QPersistentModelIndex::row(this);
        if (iVar1 <= iVar2) {
          iVar1 = QPersistentModelIndex::column(param_1);
          iVar2 = QPersistentModelIndex::column(this);
          return iVar1 <= iVar2;
        }
      }
    }
  }
  return false;
}
