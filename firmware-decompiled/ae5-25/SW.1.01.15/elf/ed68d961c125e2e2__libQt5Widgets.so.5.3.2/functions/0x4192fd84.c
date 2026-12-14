// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::operator_cast_to_QModelIndex_，读写参数对象字段，返回处理结果。
// 名称：FUN_4192fd84
// 地址：0x4192fd84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4192fd84(undefined4 param_1,int param_2,undefined4 param_3)

{
  QModelIndex *pQVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;

  piVar2 = *(int **)(param_2 + 0x18c);
  uVar4 = *(undefined4 *)(param_2 + 0x2e0);
  pcVar3 = *(code **)(*piVar2 + 0x30);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_2 + 0x1f0));
  (*pcVar3)(param_1,piVar2,param_3,uVar4,pQVar1,param_2);
  return param_1;
}
