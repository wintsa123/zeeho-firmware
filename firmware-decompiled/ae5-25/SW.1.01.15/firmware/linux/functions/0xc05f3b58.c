// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：gov_attr_set_get
// 地址：0xc05f3b58
// 组件：Linux
// 反编译器：Ghidra 12.2

void gov_attr_set_get(int param_1,int *param_2)

{
  int iVar1;

  mutex_lock(param_1 + 0x2c);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  iVar1 = *(int *)(param_1 + 0x24);
  *(int **)(iVar1 + 4) = param_2;
  *param_2 = iVar1;
  param_2[1] = param_1 + 0x24;
  *(int **)(param_1 + 0x24) = param_2;
  mutex_unlock(param_1 + 0x2c);
  return;
}
