// 功能：准备每 CPU 的 flow cache 哈希表：若尚未分配则按 1<<bits 个桶大小 kmalloc 并初始化对应 tasklet，失败打印日志并返回 -ENOMEM。
// 名称：flow_cache_cpu_prepare.constprop.0
// 地址：0xc063a914
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flow_cache_cpu_prepare_constprop_0(uint *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[1];
  if (*piVar2 != 0) {
    return 0;
  }
  iVar3 = 4 << (*param_1 & 0xff);
  iVar1 = __kmalloc(iVar3,0x24080c0);
  *piVar2 = iVar1;
  if (iVar1 == 0) {
    printk(&DAT_c0785068,iVar3);
    return 0xfffffff4;
  }
  piVar2[1] = 0;
  piVar2[3] = 1;
  tasklet_init(piVar2 + 4,0xc063a83d,0);
  return 0;
}
