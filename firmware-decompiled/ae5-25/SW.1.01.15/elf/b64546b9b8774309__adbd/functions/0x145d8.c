// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、select、__errno_location、fcntl、FUN_000145a4，使用字符串 "fdevent_process"，并访问全局量 DAT_000e32f4，根据条件分支处理。
// 名称：FUN_000145d8
// 地址：0x145d8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000145d8(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  ushort uVar9;
  ushort uVar8;
  __fd_mask *p_Var10;
  uint uVar11;
  bool bVar12;
  undefined4 uStack_1a4;
  fd_set local_1a0;
  fd_set local_120;
  fd_set fStack_a0;

  memcpy(&local_1a0,&DAT_000e32f4,0x80);
  memcpy(&local_120,&DAT_000e3374,0x80);
  memcpy(&fStack_a0,&DAT_000e33f4,0x80);
  uVar2 = select(DAT_000e3474,&local_1a0,&local_120,&fStack_a0,(timeval *)0x0);
  if ((int)uVar2 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 9) {
      return;
    }
    p_Var10 = local_1a0.fds_bits + 0x1f;
    do {
      p_Var10 = p_Var10 + 1;
      *p_Var10 = 0;
    } while (p_Var10 != local_120.fds_bits + 0x1f);
    do {
      p_Var10 = p_Var10 + 1;
      *p_Var10 = 0;
    } while (fStack_a0.fds_bits + 0x1f != p_Var10);
    puVar5 = &uStack_1a4;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
    } while (local_1a0.fds_bits + 0x1f != puVar5);
  }
  else if (uVar2 != 0) goto LAB_00014628;
  if ((int)DAT_000e3474 < 1) {
    return;
  }
  uVar2 = 0;
  uVar7 = uVar2;
  do {
    if ((*(int *)(DAT_000e3478 + uVar7 * 4) != 0) && (iVar4 = fcntl(uVar7,3,0), iVar4 < 0)) {
      uVar2 = uVar2 + 1;
      local_1a0.fds_bits[(int)uVar7 >> 5] =
           1 << (uVar7 & 0x1f) | local_1a0.fds_bits[(int)uVar7 >> 5];
    }
    uVar7 = uVar7 + 1;
  } while ((int)uVar7 < (int)DAT_000e3474);
LAB_00014628:
  iVar4 = DAT_000e3478;
  uVar1 = DAT_000e3474;
  uVar7 = uVar2;
  if (0 < (int)uVar2) {
    uVar7 = DAT_000e3474;
  }
  if (0 < (int)uVar7) {
    uVar7 = 0;
    do {
      iVar6 = (int)uVar7 >> 5;
      uVar11 = 1 << (uVar7 & 0x1f);
      bVar12 = (uVar11 & local_1a0.fds_bits[iVar6]) != 0;
      if (bVar12) {
        uVar2 = uVar2 - 1;
      }
      uVar8 = (ushort)bVar12;
      uVar9 = (ushort)bVar12;
      if ((uVar11 & local_120.fds_bits[iVar6]) == 0) {
        if ((uVar11 & fStack_a0.fds_bits[iVar6]) != 0) {
LAB_00014654:
          uVar9 = uVar8 | 4;
          uVar2 = uVar2 - 1;
          goto LAB_0001465a;
        }
        if (uVar8 != 0) goto LAB_0001465a;
      }
      else {
        uVar9 = uVar8 | 2;
        uVar2 = uVar2 - 1;
        uVar8 = uVar9;
        if ((uVar11 & fStack_a0.fds_bits[iVar6]) != 0) goto LAB_00014654;
LAB_0001465a:
        puVar5 = *(undefined4 **)(iVar4 + uVar7 * 4);
        if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_000145a4("fdevent_process","missing fde for fd %d\n");
        }
        *(ushort *)((int)puVar5 + 0x12) = uVar9 | *(ushort *)((int)puVar5 + 0x12);
        if ((*(ushort *)(puVar5 + 4) & 0x200) == 0) {
          *puVar5 = &DAT_000e2278;
          *(ushort *)(puVar5 + 4) = *(ushort *)(puVar5 + 4) | 0x200;
          puVar5[1] = DAT_000e227c;
          *DAT_000e227c = puVar5;
          DAT_000e227c = puVar5;
        }
      }
      uVar7 = uVar7 + 1;
    } while (0 < (int)uVar2 && (int)uVar7 < (int)uVar1);
  }
  return;
}
