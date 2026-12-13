// 功能：功能未能确认；可见对 vfs_lock_file、init_wait_entry 的调用。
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
