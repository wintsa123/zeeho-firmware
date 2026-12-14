// 功能：打印当前任务的 mems_allowed 诊断信息：打印任务名、cpuset kernfs 名称与 Mems_allowed 掩码，供内存分配告警使用。
// 名称：cpuset_print_current_mems_allowed
// 地址：0xc045d4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045d4d2) */

void cpuset_print_current_mems_allowed(void)

{
  undefined4 in_r3;
  int iVar1;
  int iVar2;
  undefined4 uStack_10;

  iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  iVar2 = **(int **)(*(int *)(iVar1 + 0x418) + 0x28);
  uStack_10 = in_r3;
  printk(&DAT_c0751a8c,iVar1 + 0x30c);
  pr_cont_kernfs_name(*(undefined4 *)(iVar2 + 0x78));
  printk(&DAT_c0751a9c,1,*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x408);
  return;
}
