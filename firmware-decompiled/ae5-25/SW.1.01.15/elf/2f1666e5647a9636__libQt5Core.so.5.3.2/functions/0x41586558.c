// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41586558
// 地址：0x41586558
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41586558(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
                 QPersistentModelIndex *param_3,QPersistentModelIndex *param_4,
                 QPersistentModelIndex *param_5)

{
  int iVar1;
  undefined4 uVar2;
  QPersistentModelIndex *pQVar3;

  while ((param_1 != param_2 && (param_3 != param_4))) {
    iVar1 = QPersistentModelIndex::operator<(param_3,param_1);
    uVar2 = *(undefined4 *)param_5;
    if (iVar1 == 0) {
      *(undefined4 *)param_5 = *(undefined4 *)param_1;
      pQVar3 = param_1 + 4;
      *(undefined4 *)param_1 = uVar2;
    }
    else {
      *(undefined4 *)param_5 = *(undefined4 *)param_3;
      *(undefined4 *)param_3 = uVar2;
      param_3 = param_3 + 4;
      pQVar3 = param_1;
    }
    param_5 = param_5 + 4;
    param_1 = pQVar3;
  }
  pQVar3 = std::__copy_move<true,false,std::random_access_iterator_tag>::
           __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_1,param_2,param_5);
  std::__copy_move<true,false,std::random_access_iterator_tag>::
  __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_3,param_4,pQVar3);
  return;
}
