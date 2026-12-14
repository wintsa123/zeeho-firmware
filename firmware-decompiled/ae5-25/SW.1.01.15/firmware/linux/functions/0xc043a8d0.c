// 功能：把任务运行时间计入 cpuacct：更新任务所属 css 的 percpu cpuusage 累计值。
// 名称：cpuacct_charge
// 地址：0xc043a8d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043a8f2) */
/* WARNING: Removing unreachable block (ram,0xc043a910) */

void cpuacct_charge(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 1;
  if ((*(int *)(param_1 + 4) != -0x1fb0) &&
     (iVar4 = 0, (*(uint *)(*(int *)(param_1 + 4) + 0x1ff0) & 0xf) != 0)) {
    iVar4 = 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x418) + 0x30);
  if (iVar1 != 0) {
    do {
      puVar2 = (uint *)(*(int *)(iVar1 + 0x68) + iVar4 * 8);
      uVar3 = *puVar2;
      *puVar2 = uVar3 + param_3;
      puVar2[1] = param_4 + puVar2[1] + (uint)CARRY4(uVar3,param_3);
      iVar1 = *(int *)(iVar1 + 0x24);
    } while (iVar1 != 0);
  }
  return;
}
