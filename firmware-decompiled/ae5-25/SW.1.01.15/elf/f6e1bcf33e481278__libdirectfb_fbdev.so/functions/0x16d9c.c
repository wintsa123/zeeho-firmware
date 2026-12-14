// 功能：内部函数：作为内部辅助例程执行数据处理；调用 select、__errno_location、tcflush，操作全局量 DAT_0002a334，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016d9c
// 地址：0x16d9c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00016d9c(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_ac;
  fd_set local_a8;

  if (*(char *)(DAT_0002a334 + 0x1c0) != '\0') {
    iVar5 = DAT_0002a334;
    do {
      puVar4 = &uStack_ac;
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
      } while (puVar4 != local_a8.fds_bits + 0x1f);
      uVar1 = *(uint *)(iVar5 + 4);
      uVar7 = uVar1 & 0x1f;
      uVar6 = uVar1 + 0x1f;
      if (-1 < (int)uVar1) {
        uVar6 = uVar1;
      }
      if (-1 < (int)-uVar1) {
        uVar7 = -(-uVar1 & 0x1f);
      }
      local_a8.fds_bits[(int)uVar6 >> 5] = 1 << (uVar7 & 0xff) | local_a8.fds_bits[(int)uVar6 >> 5];
      iVar2 = select(uVar1 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
      iVar5 = DAT_0002a334;
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        if (*piVar3 != 4) {
          return 0;
        }
        iVar5 = DAT_0002a334;
      }
      else {
        if (*(char *)(DAT_0002a334 + 0x1c0) == '\0') {
          return 0;
        }
        tcflush(*(int *)(DAT_0002a334 + 4),0);
      }
    } while (*(char *)(iVar5 + 0x1c0) != '\0');
  }
  return 0;
}
