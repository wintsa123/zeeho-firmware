// 功能：释放 gov_attr_set 属性节点并递减引用计数，计数归零时 kobject_put 释放所属对象。
// 名称：gov_attr_set_put
// 地址：0xc05f3bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gov_attr_set_put(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  mutex_lock(param_1 + 0x2c);
  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_2 = 0x100;
  param_2[1] = 0x200;
  iVar1 = *(int *)(param_1 + 0x38) + -1;
  *(int *)(param_1 + 0x38) = iVar1;
  mutex_unlock(param_1 + 0x2c);
  if (iVar1 == 0) {
    kobject_put(param_1);
  }
  return iVar1;
}
