// 功能：cpuset css online 处理：加锁置 online 位，依据父 cpuset 初始化本 css 的 cpus_allowed/mems_allowed 与 spread 标志，按需递增 cpuset static key。
// 名称：cpuset_css_online
// 地址：0xc045c230
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045c240) */
/* WARNING: Removing unreachable block (ram,0xc045c238) */
/* WARNING: Removing unreachable block (ram,0xc045c2da) */

undefined4 cpuset_css_online(int *param_1)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  uint in_cpsr;

  iVar3 = param_1[9];
  if (iVar3 != 0) {
    mutex_lock(&DAT_c0817c30);
    disableIRQinterrupts();
    param_1[0x1a] = param_1[0x1a] | 1;
    bVar5 = (in_cpsr >> 0x1b & 1) != 0;
    bVar4 = (in_cpsr >> 0x1c & 1) != 0;
    iVar1 = *(uint *)(iVar3 + 0x68) << 0x19;
    if (iVar1 < 0) {
      iVar1 = (uint)(byte)((iVar1 == 0) << 3 | 0x10U | ((*(uint *)(iVar3 + 0x68) & 0x80) != 0) << 2
                           | bVar4 << 1 | bVar5) << 0x1b;
      disableIRQinterrupts();
      param_1[0x1a] = param_1[0x1a] | 0x40;
      bVar5 = (in_cpsr >> 0x1b & 1) != 0;
      bVar4 = (in_cpsr >> 0x1c & 1) != 0;
    }
    iVar2 = *(uint *)(iVar3 + 0x68) << 0x18;
    if (iVar2 < 0) {
      iVar1 = (uint)(byte)((iVar2 == 0) << 3 | 0x10U | ((*(uint *)(iVar3 + 0x68) & 0x100) != 0) << 2
                           | bVar4 << 1 | bVar5) << 0x1b;
      disableIRQinterrupts();
      param_1[0x1a] = param_1[0x1a] | 0x80;
    }
    static_key_slow_inc(0xc08422b0,extraout_r1,iVar1);
    static_key_slow_inc(0xc08422bc);
    disableIRQinterrupts();
    param_1[0x1d] = *(int *)(iVar3 + 0x74);
    param_1[0x1e] = *(int *)(iVar3 + 0x78);
    enableIRQinterrupts();
    if (*(int *)(*param_1 + 0x68) << 0x1e < 0) {
      iVar1 = 0;
      while (iVar1 = css_next_child(iVar1,iVar3), iVar1 != 0) {
        if (((*(int *)(iVar1 + 0x68) << 0x1f < 0) &&
            ((*(int *)(iVar1 + 0x3c) << 0x1f < 0 || (-1 < *(int *)(iVar1 + 0xc) << 0x1e)))) &&
           ((*(int *)(iVar1 + 0x68) << 0x1d < 0 || (*(int *)(iVar1 + 0x68) << 0x1e < 0))))
        goto LAB_c045c2ba;
      }
      disableIRQinterrupts();
      param_1[0x1c] = *(int *)(iVar3 + 0x70);
      param_1[0x1e] = *(int *)(iVar3 + 0x70);
      iVar3 = *(int *)(iVar3 + 0x6c);
      param_1[0x1b] = iVar3;
      param_1[0x1d] = iVar3;
      enableIRQinterrupts();
    }
LAB_c045c2ba:
    mutex_unlock(&DAT_c0817c30);
  }
  return 0;
}
