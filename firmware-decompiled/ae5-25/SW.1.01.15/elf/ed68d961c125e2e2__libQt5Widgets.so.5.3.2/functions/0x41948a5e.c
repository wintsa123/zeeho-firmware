// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::~QPersistentModelIndex，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41948a5e
// 地址：0x41948a5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41948a5e(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QPersistentModelIndex *pQVar4;
  undefined4 local_14;

  pQVar4 = (QPersistentModelIndex *)*param_1;
  local_14 = *(undefined4 *)pQVar4;
  *(undefined4 *)pQVar4 = 0;
  while( true ) {
    pQVar4 = pQVar4 + -4;
    iVar1 = QPersistentModelIndex::operator<((QPersistentModelIndex *)&local_14,pQVar4);
    puVar3 = (undefined4 *)*param_1;
    uVar2 = *puVar3;
    if (iVar1 == 0) break;
    *puVar3 = *(undefined4 *)pQVar4;
    *(undefined4 *)pQVar4 = uVar2;
    *param_1 = pQVar4;
  }
  *puVar3 = local_14;
  local_14 = uVar2;
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_14);
  return;
}
