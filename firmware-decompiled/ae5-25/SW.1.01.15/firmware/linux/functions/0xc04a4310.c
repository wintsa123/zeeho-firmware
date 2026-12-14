// 功能：确保 files 的 fd 表能容纳 fd：检查当前 max_fds 与 rlimit NOFILE，分配新 fdtable、copy_fd_bitmaps 复制位图，RCU 发布新表并等待并发 resize 完成，最后释放旧表。
// 名称：expand_files
// 地址：0xc04a4310
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 expand_files(int *param_1,uint param_2)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 auStack_2c [20];

  if (param_2 < *(uint *)param_1[4]) {
    uVar5 = 0;
  }
  else {
    do {
      if (0xfffff < param_2) {
        return 0xffffffe8;
      }
      if ((char)param_1[1] == '\0') {
        *(undefined1 *)(param_1 + 1) = 1;
        puVar2 = (uint *)alloc_fdtable(param_2);
        if (1 < *param_1) {
          synchronize_sched();
        }
        if (puVar2 == (uint *)0x0) {
          uVar5 = 0xfffffff4;
        }
        else {
          uVar3 = *puVar2;
          if (param_2 < uVar3) {
            puVar7 = (uint *)param_1[4];
            uVar6 = *puVar7;
            if ((param_2 < uVar6) || (uVar3 < uVar6)) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0xc04a43cc);
              (*pcVar1)();
            }
            iVar4 = (uVar3 - uVar6) * 4;
            mmiocpy((void *)puVar2[1],(void *)puVar7[1],uVar6 * 4);
            if (iVar4 != 0) {
              __memzero(puVar2[1] + uVar6 * 4,iVar4);
            }
            copy_fd_bitmaps(puVar2,puVar7,*puVar7);
            param_1[4] = (int)puVar2;
            if (puVar7 != (uint *)(param_1 + 5)) {
              call_rcu_sched(puVar7 + 5,0xc04a4061);
            }
            uVar5 = 1;
          }
          else {
            uVar5 = 0xffffffe8;
            __free_fdtable(puVar2);
          }
        }
        *(undefined1 *)(param_1 + 1) = 0;
        __wake_up(param_1 + 2,3,0);
        return uVar5;
      }
      if ((char)param_1[1] != '\0') {
        init_wait_entry(auStack_2c,0);
        while (prepare_to_wait_event(param_1 + 2,auStack_2c,2), (char)param_1[1] != '\0') {
          schedule();
        }
        finish_wait(param_1 + 2,auStack_2c);
      }
    } while (*(uint *)param_1[4] <= param_2);
    uVar5 = 1;
  }
  return uVar5;
}
