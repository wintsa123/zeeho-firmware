// 功能：功能未能确认；可见对 __mutex_init 的调用。
// 名称：gov_attr_set_init
// 地址：0xc05f3b88
// 组件：Linux
// 反编译器：Ghidra 12.2

void gov_attr_set_init(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x24;
  *(int *)(param_1 + 0x24) = iVar2;
  *(int *)(param_1 + 0x28) = iVar2;
  __mutex_init(param_1 + 0x2c,"&attr_set->update_lock",&DAT_c084afc0);
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(int **)(iVar1 + 4) = param_2;
  *param_2 = iVar1;
  param_2[1] = iVar2;
  *(int **)(param_1 + 0x24) = param_2;
  return;
}
