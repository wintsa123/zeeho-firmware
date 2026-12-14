// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a4、range、close，使用字符串 "fdevent_unregister"，并访问全局量 DAT_000e32f4，根据条件分支处理。
// 名称：FUN_000148c0
// 地址：0x148c0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000148c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint __fd;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar1 = *(ushort *)(param_1 + 4);
  uVar6 = (uint)uVar1;
  if ((int)(uVar6 << 0x16) < 0) {
    piVar2 = (int *)param_1[1];
    iVar4 = *param_1;
    *piVar2 = iVar4;
    *(int **)(iVar4 + 4) = piVar2;
    *param_1 = 0;
    param_1[1] = 0;
  }
  if ((int)(uVar6 << 0x17) < 0) {
    __fd = param_1[2];
    uVar3 = 1;
    uVar5 = __fd & 0x1f;
    uVar7 = __fd + 0x1f & (int)__fd >> 0x20;
    if ((uVar1 & 0x200) == 0) {
      uVar7 = __fd;
    }
    iVar4 = (int)uVar7 >> 5;
    if (-1 < (int)-__fd) {
      uVar5 = -(-__fd & 0x1f);
    }
    uVar5 = 1 << (uVar5 & 0xff);
    (&DAT_000e32f4)[iVar4] = (&DAT_000e32f4)[iVar4] & ~uVar5;
    (&DAT_000e3374)[iVar4] = (&DAT_000e3374)[iVar4] & ~uVar5;
    uVar5 = (&DAT_000e33f4)[iVar4] & ~uVar5;
    (&DAT_000e33f4)[iVar4] = uVar5;
    if (0 < (int)DAT_000e3474) {
      uVar3 = 0;
      uVar5 = 0;
      piVar2 = (int *)(DAT_000e3478 + -4);
      do {
        piVar2 = piVar2 + 1;
        if (*piVar2 != 0) {
          uVar3 = uVar5;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != DAT_000e3474);
      uVar3 = uVar3 + 1;
    }
    DAT_000e3474 = uVar3;
    if (((int)__fd < 0) || (uVar5 = DAT_000e347c, (int)DAT_000e347c <= (int)__fd)) {
                    /* WARNING: Subroutine does not return */
      FUN_000145a4("fdevent_unregister","fd out of range (%d)\n",__fd,uVar5,param_4);
    }
    if (param_1 != *(int **)(DAT_000e3478 + __fd * 4)) {
                    /* WARNING: Subroutine does not return */
      FUN_000145a4("fdevent_unregister","fd_table out of sync [%d]\n",__fd,DAT_000e3478,param_4);
    }
    *(undefined4 *)(DAT_000e3478 + __fd * 4) = 0;
    if (-1 < (int)(uVar6 << 0x18)) {
      close(__fd);
      param_1[4] = 0;
      return;
    }
  }
  param_1[4] = 0;
  return;
}
