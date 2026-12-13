// 功能：功能未能确认；可见函数指针操作。
// 名称：sibling
// 地址：0x415812fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::sibling(int, int, QModelIndex const&) const */

int QAbstractProxyModel::sibling(int param_1,int param_2,QModelIndex *param_3)

{
  code *pcVar1;
  int in_stack_00000000;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  pcVar1 = *(code **)(*(int *)param_2 + 0x30);
  if (*(int **)(in_stack_00000000 + 0xc) == (int *)0x0) {
    local_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
  }
  else {
    (**(code **)(**(int **)(in_stack_00000000 + 0xc) + 0x34))(&local_28);
  }
  (*pcVar1)(param_1,param_2,param_3);
  return param_1;
}
