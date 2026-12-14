// 功能：实现 sibling：处理相关业务逻辑；调用 QAbstractItemModel::sibling，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sibling
// 地址：0x4157ca76
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::sibling(int, int, QModelIndex const&) const */

int QAbstractItemModel::sibling(int param_1,int param_2,QModelIndex *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *in_stack_00000000;
  undefined1 auStack_30 [20];

  if ((param_3 == (QModelIndex *)*in_stack_00000000) && (in_r3 == in_stack_00000000[1])) {
    uVar1 = in_stack_00000000[1];
    uVar2 = in_stack_00000000[2];
    uVar3 = in_stack_00000000[3];
    *(undefined4 *)param_1 = *in_stack_00000000;
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
  }
  else {
    pcVar4 = *(code **)(*(int *)param_2 + 0x30);
    (**(code **)(*(int *)param_2 + 0x34))(auStack_30,param_2);
    (*pcVar4)(param_1,param_2,param_3);
  }
  return param_1;
}
