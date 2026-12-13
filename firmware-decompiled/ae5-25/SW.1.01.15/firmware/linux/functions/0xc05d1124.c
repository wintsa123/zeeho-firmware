// 功能：功能未能确认；可见对 mutex_lock、kfree 的调用。
// 名称：ext_prop_drop
// 地址：0xc05d1124
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d112a) */

void ext_prop_drop(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int *piVar3;

  if (*(int *)(param_1 + -4) != 0) {
    mutex_lock();
  }
  piVar3 = *(int **)(param_2 + -0x18);
  iVar2 = *(int *)(param_2 + -0x1c);
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *(undefined4 *)(param_2 + -0x1c) = 0x100;
  *(undefined4 *)(param_2 + -0x18) = 0x200;
  *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + -1;
  kfree(*(undefined4 *)(param_2 + -0xc));
  iVar2 = *(int *)(param_2 + -8);
  *(int *)(param_1 + -0xc) = ((*(int *)(param_1 + -0xc) - *(int *)(param_2 + -0x10)) + -0xe) - iVar2
  ;
  uVar1 = extraout_r1;
  if (*(int *)(param_1 + -4) != 0) {
    mutex_unlock();
    uVar1 = extraout_r1_00;
    iVar2 = extraout_r2;
  }
  config_item_put(param_2,uVar1,iVar2,param_4);
  return;
}
