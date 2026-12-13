// 功能：显示 mem。
// 名称：show_mem
// 地址：0xc0533418
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_mem(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  printk("Mem-Info:\n");
  show_free_areas(param_1);
  iVar3 = 0;
  iVar1 = first_online_pgdat();
  iVar4 = 0;
  for (; iVar1 != 0; iVar1 = next_online_pgdat(iVar1)) {
    iVar2 = *(int *)(iVar1 + 0x30);
    if (iVar2 != 0) {
      iVar4 = iVar4 + iVar2;
      iVar3 = (iVar3 + iVar2) - *(int *)(iVar1 + 0x28);
    }
    iVar2 = *(int *)(iVar1 + 0x310);
    if (iVar2 != 0) {
      iVar4 = iVar4 + iVar2;
      iVar3 = iVar3 + (iVar2 - *(int *)(iVar1 + 0x308));
    }
  }
  printk("%lu pages RAM\n",iVar4);
  printk("%lu pages HighMem/MovableOnly\n",0);
  printk("%lu pages reserved\n",iVar3);
  printk("%lu pages cma reserved\n",DAT_c08008f4);
  return;
}
