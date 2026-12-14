// 功能：do_io_accounting：/proc/pid/io 统计输出；读取 task 的 ioac 计数，mutex_lock_killable 加锁并 ptrace_may_access 检查，__lock_task_sighand 后累加 signal->ioac 及线程组各线程 io 计数，seq_printf 打印 rchar/wchar/syscr/syscw/read_bytes/write_bytes/cancelled_write_bytes。
// 名称：do_io_accounting
// 地址：0xc04c4458
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_io_accounting(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_2c [8];

  iStack_40 = *(int *)(param_1 + 0x3bc);
  uVar5 = *(uint *)(param_1 + 0x3b8);
  uStack_5c = *(uint *)(param_1 + 0x3c0);
  iVar9 = *(int *)(param_1 + 0x3dc);
  uVar8 = *(uint *)(param_1 + 0x3e0);
  iVar7 = *(int *)(param_1 + 0x3e4);
  uVar6 = *(uint *)(param_1 + 1000);
  iStack_58 = *(int *)(param_1 + 0x3c4);
  uStack_54 = *(uint *)(param_1 + 0x3c8);
  iStack_50 = *(int *)(param_1 + 0x3cc);
  uStack_4c = *(uint *)(param_1 + 0x3d0);
  iStack_48 = *(int *)(param_1 + 0x3d4);
  uStack_44 = *(uint *)(param_1 + 0x3d8);
  iStack_3c = *(int *)(param_1 + 0x3ec);
  iVar3 = mutex_lock_killable(*(int *)(param_1 + 0x338) + 0x298);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = ptrace_may_access(param_1,9);
  if (iVar3 == 0) {
    iVar3 = -0xd;
  }
  else {
    if ((param_3 != 0) && (iVar3 = __lock_task_sighand(param_1,auStack_2c), iVar3 != 0)) {
      iVar3 = *(int *)(param_1 + 0x338);
      iVar10 = *(int *)(param_1 + 0x240);
      iVar4 = iVar10 + -0x240;
      bVar11 = CARRY4(uVar5,*(uint *)(iVar3 + 0x1a0));
      uVar5 = uVar5 + *(uint *)(iVar3 + 0x1a0);
      iStack_40 = *(int *)(iVar3 + 0x1a4) + iStack_40 + (uint)bVar11;
      bVar11 = CARRY4(uStack_5c,*(uint *)(iVar3 + 0x1a8));
      uStack_5c = uStack_5c + *(uint *)(iVar3 + 0x1a8);
      iStack_58 = *(int *)(iVar3 + 0x1ac) + iStack_58 + (uint)bVar11;
      bVar11 = CARRY4(uStack_54,*(uint *)(iVar3 + 0x1b0));
      uStack_54 = uStack_54 + *(uint *)(iVar3 + 0x1b0);
      iStack_50 = *(int *)(iVar3 + 0x1b4) + iStack_50 + (uint)bVar11;
      bVar11 = CARRY4(uStack_4c,*(uint *)(iVar3 + 0x1b8));
      uStack_4c = uStack_4c + *(uint *)(iVar3 + 0x1b8);
      iStack_48 = *(int *)(iVar3 + 0x1bc) + iStack_48 + (uint)bVar11;
      bVar11 = CARRY4(uStack_44,*(uint *)(iVar3 + 0x1c0));
      uStack_44 = uStack_44 + *(uint *)(iVar3 + 0x1c0);
      iVar9 = iVar9 + *(int *)(iVar3 + 0x1c4) + (uint)bVar11;
      bVar11 = CARRY4(uVar8,*(uint *)(iVar3 + 0x1c8));
      uVar8 = uVar8 + *(uint *)(iVar3 + 0x1c8);
      iVar7 = iVar7 + *(int *)(iVar3 + 0x1cc) + (uint)bVar11;
      bVar11 = CARRY4(uVar6,*(uint *)(iVar3 + 0x1d0));
      uVar6 = uVar6 + *(uint *)(iVar3 + 0x1d0);
      iStack_3c = *(int *)(iVar3 + 0x1d4) + iStack_3c + (uint)bVar11;
      if (param_1 != iVar4) {
        do {
          bVar11 = CARRY4(uVar5,*(uint *)(iVar10 + 0x178));
          uVar5 = uVar5 + *(uint *)(iVar10 + 0x178);
          iStack_40 = *(int *)(iVar10 + 0x17c) + iStack_40 + (uint)bVar11;
          bVar11 = CARRY4(uStack_5c,*(uint *)(iVar10 + 0x180));
          uStack_5c = uStack_5c + *(uint *)(iVar10 + 0x180);
          iStack_58 = *(int *)(iVar10 + 0x184) + iStack_58 + (uint)bVar11;
          bVar11 = CARRY4(uStack_54,*(uint *)(iVar10 + 0x188));
          uStack_54 = uStack_54 + *(uint *)(iVar10 + 0x188);
          iStack_50 = *(int *)(iVar10 + 0x18c) + iStack_50 + (uint)bVar11;
          bVar11 = CARRY4(uStack_4c,*(uint *)(iVar10 + 400));
          uStack_4c = uStack_4c + *(uint *)(iVar10 + 400);
          iStack_48 = *(int *)(iVar10 + 0x194) + iStack_48 + (uint)bVar11;
          bVar11 = CARRY4(uStack_44,*(uint *)(iVar10 + 0x198));
          uStack_44 = uStack_44 + *(uint *)(iVar10 + 0x198);
          iVar9 = iVar9 + *(int *)(iVar10 + 0x19c) + (uint)bVar11;
          bVar11 = CARRY4(uVar8,*(uint *)(iVar10 + 0x1a0));
          uVar8 = uVar8 + *(uint *)(iVar10 + 0x1a0);
          puVar1 = (uint *)(iVar10 + 0x1a8);
          piVar2 = (int *)(iVar10 + 0x1ac);
          iVar7 = iVar7 + *(int *)(iVar10 + 0x1a4) + (uint)bVar11;
          iVar10 = *(int *)(iVar4 + 0x240);
          bVar11 = CARRY4(uVar6,*puVar1);
          uVar6 = uVar6 + *puVar1;
          iVar4 = iVar10 + -0x240;
          iStack_3c = iStack_3c + *piVar2 + (uint)bVar11;
        } while (param_1 != iVar4);
      }
    }
    seq_printf(param_2,
               "rchar: %llu\nwchar: %llu\nsyscr: %llu\nsyscw: %llu\nread_bytes: %llu\nwrite_bytes: %llu\ncancelled_write_bytes: %llu\n"
               ,uVar5,iStack_40,uStack_5c,iStack_58,uStack_54,iStack_50,uStack_4c,iStack_48,
               uStack_44,iVar9,uVar8,iVar7,uVar6,iStack_3c);
    iVar3 = 0;
  }
  mutex_unlock(*(int *)(param_1 + 0x338) + 0x298);
  return iVar3;
}
