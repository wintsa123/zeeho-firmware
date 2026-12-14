// 功能：输出 /proc/PID/cpuset：按 pid 找任务并取 cpuset css，经 cgroup_path_ns 生成 cpuset 路径后 seq_puts 到文件并换行，失败返回错误码。
// 名称：proc_cpuset_show
// 地址：0xc045d53c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int proc_cpuset_show(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  byte in_Q;
  uint in_cpsr;
  int iStack_18;

  iStack_18 = param_4;
  iVar2 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  cVar8 = false;
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    puVar7 = *(undefined4 **)(*(int *)(param_4 + 0x418) + 0x28);
    if ((puVar7[0xf] & 1) == 0) {
      while (piVar5 = (int *)puVar7[3], ((uint)piVar5 & 3) != 0) {
        piVar5 = puVar7 + 2;
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          if (iVar3 == 0) goto LAB_c045d630;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + 1;
LAB_c045d630:
        cVar8 = false;
        if ((iVar3 != 0) ||
           (puVar7 = *(undefined4 **)(*(int *)(param_4 + 0x418) + 0x28),
           (int)(puVar7[0xf] << 0x1f) < 0)) goto LAB_c045d56a;
      }
      disableIRQinterrupts();
      *piVar5 = *piVar5 + 1;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      cVar8 = (in_cpsr >> 0x1c & 1) != 0;
    }
LAB_c045d56a:
    iVar3 = cgroup_path_ns(*puVar7,iVar2,0x1000,
                           *(undefined4 *)
                            (*(int *)(*(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc) + 0x334) +
                            0x18));
    iVar4 = puVar7[0xf] << 0x1f;
    if (-1 < iVar4) {
      piVar5 = (int *)puVar7[3];
      if (((uint)piVar5 & 3) == 0) {
        iVar4 = (uint)(byte)((((uint)piVar5 & 4) != 0) << 2 | 8U | cVar8 << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        *piVar5 = *piVar5 + -1;
      }
      else {
        piVar5 = puVar7 + 2;
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          (*(code *)puVar7[4])();
          iVar4 = extraout_r1_00;
        }
      }
    }
    if (iVar3 < 0x1000) {
      if (-1 < iVar3) {
        seq_puts(param_1,iVar2);
        iVar3 = 0;
        seq_putc(param_1,10);
        iVar4 = extraout_r1;
      }
    }
    else {
      iVar3 = -0x24;
    }
    kfree(iVar2,iVar4);
  }
  return iVar3;
}
