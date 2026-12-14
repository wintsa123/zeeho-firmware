// 功能：在 /proc/sysvipc/sem 中输出一个信号量集合：必要时进入复杂模式，扫描各 sem 求最大 sempid，再用 seq_printf 打印 semid、key、perms、nsems、uid/gid、otime/ctime。
// 名称：sysvipc_sem_proc_show
// 地址：0xc04fcc74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysvipc_sem_proc_show(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (*(char *)(param_2 + 0x50) == '\0') {
    complexmode_enter_part_0(param_2);
  }
  iVar7 = *(int *)(param_2 + 0x48);
  iVar5 = *(int *)(param_2 + 0x2c);
  iVar6 = *(int *)(iVar5 + 0x18);
  if (1 < iVar7) {
    iVar4 = iVar5 + -0x1c;
    do {
      piVar1 = (int *)(iVar5 + 0x34);
      iVar5 = iVar5 + 0x1c;
      if (iVar6 < *piVar1) {
        iVar6 = *piVar1;
      }
    } while (iVar7 * 0x1c + iVar4 != iVar5);
  }
  iVar4 = *(int *)(param_2 + 0xc);
  iVar5 = *(int *)(param_2 + 0x10);
  if (iVar4 == -1) {
    iVar4 = 0xfffe;
  }
  if (iVar5 == -1) {
    iVar5 = 0xfffe;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar3 == -1) {
    iVar3 = 0xfffe;
  }
  if (iVar2 == -1) {
    iVar2 = 0xfffe;
  }
  seq_printf(param_1,"%10d %10d  %4o %10u %5u %5u %5u %5u %10lu %10lu\n",
             *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),
             *(undefined2 *)(param_2 + 0x1c),iVar7,iVar4,iVar5,iVar3,iVar2,iVar6,
             *(undefined4 *)(param_2 + 0x28));
  if (*(int *)(param_2 + 0x4c) == 0) {
    *(undefined1 *)(param_2 + 0x50) = 0;
  }
  return 0;
}
