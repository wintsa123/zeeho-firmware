// 功能：功能未能确认；可见对 proc_create_data 的调用。
// 名称：proc_tty_register_driver
// 地址：0xc04c8f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_tty_register_driver(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x5c) != 0)) ||
     (iVar2 = *(int *)(*(int *)(param_1 + 0x74) + 0x78), iVar2 == 0)) {
    return;
  }
  uVar1 = proc_create_data(*(int *)(param_1 + 0x10),0,_DAT_c0844bc4,iVar2,param_1);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  return;
}
