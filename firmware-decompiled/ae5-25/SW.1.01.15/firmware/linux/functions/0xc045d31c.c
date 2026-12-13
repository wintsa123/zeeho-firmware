// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：cpuset_cpus_allowed
// 地址：0xc045d31c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045d338) */
/* WARNING: Removing unreachable block (ram,0xc045d34c) */

void cpuset_cpus_allowed(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;

  disableIRQinterrupts();
  iVar2 = *(int *)(*(int *)(param_1 + 0x418) + 0x28);
  do {
    uVar1 = *(uint *)(iVar2 + 0x74) & DAT_c080082c;
    if ((int)(uVar1 << 0x1f) < 0) {
      *param_2 = uVar1 & 1;
      return;
    }
    iVar2 = *(int *)(iVar2 + 0x24);
  } while (iVar2 != 0);
  *param_2 = DAT_c080082c;
  return;
}
