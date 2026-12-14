// 功能：实现 sibling：处理相关业务逻辑；调用 QPersistentModelIndex::sibling，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sibling
// 地址：0x4157cc7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::sibling(int, int) const */

int QPersistentModelIndex::sibling(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_r2;
  int iVar3;
  int in_r3;
  int iVar4;

  piVar1 = *(int **)param_2;
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else if ((int *)piVar1[3] == (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else if ((in_r2 == *piVar1) && (in_r3 == piVar1[1])) {
    iVar2 = piVar1[1];
    iVar3 = piVar1[2];
    iVar4 = piVar1[3];
    *(int *)param_1 = *piVar1;
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(param_1 + 0xc) = iVar4;
  }
  else {
    (**(code **)(*(int *)piVar1[3] + 0x38))(param_1);
  }
  return param_1;
}
