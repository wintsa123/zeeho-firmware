// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415862ce
// 地址：0x415862ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415862ce(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = QPersistentModelIndex::operator<(param_1,param_2);
  if ((iVar1 == 0) && (iVar2 = QPersistentModelIndex::operator<(param_2,param_1), iVar2 == 0)) {
    if (*(uint *)(param_1 + 4) < *(uint *)(param_2 + 4)) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
