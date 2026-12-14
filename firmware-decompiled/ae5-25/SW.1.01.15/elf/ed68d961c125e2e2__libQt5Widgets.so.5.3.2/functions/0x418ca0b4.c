// 功能：实现 itemData：处理相关业务逻辑；调用 QComboBox::itemData、QPersistentModelIndex::operator_cast_to_QModelIndex_，读写参数对象字段，返回处理结果。
// 名称：itemData
// 地址：0x418ca0b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::itemData(int, int) const */

int QComboBox::itemData(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_30 [16];

  iVar1 = *(int *)(param_2 + 4);
  piVar2 = *(int **)(iVar1 + 0x100);
  pcVar3 = *(code **)(*piVar2 + 0x30);
  QPersistentModelIndex::operator_cast_to_QModelIndex_((QPersistentModelIndex *)(iVar1 + 0x160));
  (*pcVar3)(auStack_30,piVar2);
  (**(code **)(**(int **)(iVar1 + 0x100) + 0x48))(param_1,*(int **)(iVar1 + 0x100),auStack_30);
  return param_1;
}
