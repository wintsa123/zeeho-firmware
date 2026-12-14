// 功能：实现 currentIndex：处理相关业务逻辑；调用 QItemSelectionModel::currentIndex、QPersistentModelIndex::operator_cast_to_QModelIndex_，返回处理结果。
// 名称：currentIndex
// 地址：0x41582422
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::currentIndex() const */

void QItemSelectionModel::currentIndex(void)

{
  undefined4 *in_r0;
  QModelIndex *pQVar1;
  int in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(*(int *)(in_r1 + 4) + 0x50));
  uVar2 = *(undefined4 *)(pQVar1 + 4);
  uVar3 = *(undefined4 *)(pQVar1 + 8);
  uVar4 = *(undefined4 *)(pQVar1 + 0xc);
  *in_r0 = *(undefined4 *)pQVar1;
  in_r0[1] = uVar2;
  in_r0[2] = uVar3;
  in_r0[3] = uVar4;
  return;
}
