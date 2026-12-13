// 功能：功能未能确认；可见对 printk 的调用。
// 名称：elv_drain_elevator
// 地址：0xc051958c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void elv_drain_elevator(int param_1)

{
  bool bVar1;
  int iVar2;

  do {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))(param_1,1);
  } while (iVar2 != 0);
  if ((*(int *)(param_1 + 0x294) == 0) ||
     (iVar2 = _DAT_c0847af4 + 1, bVar1 = 9 < _DAT_c0847af4, _DAT_c0847af4 = iVar2, bVar1)) {
    return;
  }
  printk(&DAT_c0760220,**(int **)(param_1 + 0xc) + 100);
  return;
}
