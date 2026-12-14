// 功能：阻塞等待获取文件锁：循环调用 vfs_lock_file(file, cmd, fl, NULL)，返回非 1（非冲突等待码）直接返回；若请求锁尚未处于阻塞（*fl==0）也返回；初始化等待项 init_wait_entry，在 fl_wait(+0x34) 上 prepare_to_wait_event(...,TASK_INTERRUPTIBLE)，若被信号唤醒或锁状态变化则把等待锁从阻塞链摘除（清 *fl、解除 waiter 链）并返回，否则 schedule 重新检查；最后 finish_wait
// 名称：do_lock_file_wait
// 地址：0xc04bfd60
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_lock_file_wait(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_2c [24];

  do {
    do {
      iVar1 = vfs_lock_file(param_1,param_2,param_3,0);
      if (iVar1 != 1) {
        return;
      }
    } while (*param_3 == 0);
    init_wait_entry(auStack_2c,0);
    while (iVar1 = prepare_to_wait_event(param_3 + 0xd,auStack_2c,1), *param_3 != 0) {
      if (iVar1 != 0) {
        piVar2 = (int *)param_3[4];
        if (piVar2 != (int *)0x0) {
          iVar1 = param_3[3];
          *piVar2 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 4) = piVar2;
          }
          param_3[3] = 0;
          param_3[4] = 0;
        }
        piVar2 = (int *)param_3[6];
        iVar1 = param_3[5];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        param_3[5] = (int)(param_3 + 5);
        param_3[6] = (int)(param_3 + 5);
        *param_3 = 0;
        return;
      }
      schedule();
    }
    finish_wait(param_3 + 0xd,auStack_2c);
  } while( true );
}
