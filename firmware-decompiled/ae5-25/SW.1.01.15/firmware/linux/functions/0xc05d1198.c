// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：function_drop
// 地址：0xc05d1198
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d11a4) */

void function_drop(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  mutex_lock(param_1 + 0x140);
  iVar1 = *(int *)(param_2 + 0x50);
  piVar2 = *(int **)(param_2 + 0x54);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_2 + 0x50) = 0x100;
  *(undefined4 *)(param_2 + 0x54) = 0x200;
  mutex_unlock(param_1 + 0x140);
  config_item_put(param_2);
  return;
}
