// 功能：分配并初始化邻居参数结构：从父参数或模板复制超时/队列阈值，设置随机可达时间，初始化引用计数并插入表的 parms 链表；支持按设备独立分配。
// 名称：neigh_parms_alloc
// 地址：0xc062fae0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * neigh_parms_alloc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  uint in_cpsr;
  undefined1 auStack_98 [128];

  iVar5 = *(int *)(param_1 + 0x130);
  piVar1 = (int *)kmemdup(param_2 + 0x2c,0x68,0x24000c0);
  piVar4 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar1[5] = param_2;
    piVar1[8] = 1;
    iVar2 = 0;
    if (piVar1[0x11] != 0) {
      iVar2 = neigh_rand_reach_time_part_0();
    }
    piVar1[0xb] = iVar2;
    disableIRQinterrupts();
    **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + 1;
    bVar10 = (in_cpsr >> 0x1b & 1) != 0;
    cVar9 = (in_cpsr >> 0x1c & 1) != 0;
    cVar8 = (in_cpsr >> 0x1d & 1) != 0;
    cVar7 = (in_cpsr >> 0x1e & 1) != 0;
    cVar6 = (int)in_cpsr < 0;
    *piVar1 = param_1;
    piVar1[6] = 0;
    pcVar3 = *(code **)(iVar5 + 0x38);
    if ((pcVar3 == (code *)0x0) || (iVar5 = (*pcVar3)(param_1,piVar1), iVar5 == 0)) {
      *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
      iVar5 = *(int *)(param_2 + 0x30);
      *(int **)(iVar5 + 4) = piVar1 + 1;
      piVar1[1] = iVar5;
      piVar1[2] = param_2 + 0x30;
      *(int **)(param_2 + 0x30) = piVar1 + 1;
      __local_bh_enable_ip(0xc062fb38,0x200);
      piVar1[0x19] = 0;
    }
    else {
      disableIRQinterrupts();
      **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + -1;
      piVar4 = (int *)0x0;
      kfree(piVar1,(uint)(byte)(cVar6 << 4 | cVar7 << 3 | cVar8 << 2 | cVar9 << 1 | bVar10) << 0x1b)
      ;
    }
  }
  return piVar4;
}
