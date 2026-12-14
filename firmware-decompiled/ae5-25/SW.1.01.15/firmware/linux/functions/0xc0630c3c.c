// 功能：启动或重启邻居定时器：设置到期时间并调用 mod_timer；若定时器之前已挂起则打印 NEIGH: BUG, double timer add 告警。
// 名称：neigh_add_timer
// 地址：0xc0630c3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_add_timer(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x14);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  iVar2 = mod_timer(param_1 + 0x28);
  if (iVar2 == 0) {
    return;
  }
  printk("NEIGH: BUG, double timer add, state is %x\n",*(undefined1 *)(param_1 + 0x49));
  dump_stack();
  return;
}
