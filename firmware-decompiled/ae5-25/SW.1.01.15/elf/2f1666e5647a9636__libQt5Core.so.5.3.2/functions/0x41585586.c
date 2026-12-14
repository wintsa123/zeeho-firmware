// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::parent、FUN_4157fc50、FUN_4157fc28、QPersistentModelIndex::row、QPersistentModelIndex::column，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41585586
// 地址：0x41585586
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41585586(QPersistentModelIndex *param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  QPersistentModelIndex::parent();
  FUN_4157fc50(auStack_28,param_2);
  iVar1 = FUN_4157fc28(auStack_38,auStack_28);
  if (((iVar1 != 0) && (iVar1 = QPersistentModelIndex::row(param_1), iVar1 <= *param_2)) &&
     (iVar1 = QPersistentModelIndex::column(param_1), iVar1 <= param_2[1])) {
    iVar1 = QPersistentModelIndex::row(param_1 + 4);
    if (*param_2 <= iVar1) {
      iVar1 = QPersistentModelIndex::column(param_1 + 4);
      return param_2[1] <= iVar1;
    }
  }
  return false;
}
