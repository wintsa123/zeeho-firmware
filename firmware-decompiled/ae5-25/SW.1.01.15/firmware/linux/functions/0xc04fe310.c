// 功能：关闭共享内存映射：写锁下 ipc_lock 找到段，刷新 shm_dtim/shm_lprid，递减 shm_nattch；若段已标记删除且无人附加则调用 shm_destroy。
// 名称：shm_close
// 地址：0xc04fe310
// 组件：Linux
// 反编译器：Ghidra 12.2

void shm_close(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_90 [128];

  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x50) + 0x78);
  iVar5 = puVar4[1];
  iVar6 = iVar5 + 0x6c;
  down_write(iVar6);
  uVar1 = ipc_lock(iVar5 + 100,*puVar4);
  if (uVar1 < 0xfffff001) {
    uVar2 = __task_pid_nr_ns(*(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc),4,0);
    *(undefined4 *)(uVar1 + 0x44) = uVar2;
    uVar2 = get_seconds();
    iVar3 = *(int *)(uVar1 + 0x2c) + -1;
    *(int *)(uVar1 + 0x2c) = iVar3;
    *(undefined4 *)(uVar1 + 0x38) = uVar2;
    if ((iVar3 == 0) &&
       ((*(int *)(iVar5 + 0xcc) != 0 || ((int)((uint)*(ushort *)(uVar1 + 0x1c) << 0x16) < 0)))) {
      shm_destroy(iVar5,uVar1);
      up_write(iVar6);
      return;
    }
  }
  else if (DAT_c08347a7 == '\0') {
    DAT_c08347a7 = '\x01';
    warn_slowpath_null("ipc/shm.c",0x122);
  }
  up_write(iVar6);
  return;
}
