// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::parent、FUN_4157fc28、QPersistentModelIndex::row、QPersistentModelIndex::column，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415855ea
// 地址：0x415855ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415855ea(QPersistentModelIndex *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  QPersistentModelIndex *pQStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  pQStack_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  uStack_1c = param_4;
  QPersistentModelIndex::parent();
  iVar1 = FUN_4157fc28(&pQStack_28,param_4);
  if (((iVar1 != 0) && (iVar1 = QPersistentModelIndex::row(param_1), iVar1 <= param_2)) &&
     (iVar1 = QPersistentModelIndex::column(param_1), iVar1 <= param_3)) {
    iVar1 = QPersistentModelIndex::row(param_1 + 4);
    if (param_2 <= iVar1) {
      iVar1 = QPersistentModelIndex::column(param_1 + 4);
      return param_3 <= iVar1;
    }
  }
  return false;
}
