// 功能：实现 mmc_wait_for_req_done：执行同步、等待或加解锁操作；调用 wait_for_completion、mmc_interrupt_hpi、printk、mmc_retune_release、FUN_00010404，使用字符串 "mmc_wait_for_req_done"，并访问全局量 LAB_00010864，根据条件分支处理。
// 名称：mmc_wait_for_req_done
// 地址：0x107e8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_wait_for_req_done(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  wait_for_completion(param_2 + 0x10);
  iVar4 = *(int *)(param_2 + 4);
  cVar1 = *(char *)(iVar4 + 0x28);
  do {
    if (cVar1 == '\0') {
LAB_00010864:
      iVar3 = *(int *)(iVar4 + 0x20);
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x20);
      if (iVar3 == -0x6e) {
        iVar3 = mmc_interrupt_hpi(*(undefined4 *)(param_1 + 0x1dc));
        iVar2 = *(int *)(param_1 + 0x34);
        if (iVar3 != 0) {
          if (iVar2 == 0) {
            iVar2 = *(int *)(param_1 + 0x10);
          }
          printk(&_LC5,iVar2,"mmc_wait_for_req_done");
          goto LAB_00010864;
        }
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
        }
        printk(&_LC4,iVar2,"mmc_wait_for_req_done");
        *(undefined4 *)(iVar4 + 0x20) = 0;
LAB_0001086a:
        mmc_retune_release(param_1);
        return;
      }
    }
    if (((iVar3 == 0) || (iVar3 = *(int *)(iVar4 + 0x1c), iVar3 == 0)) ||
       ((*(int *)(param_1 + 0x1dc) != 0 && (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b < 0)
        ))) goto LAB_0001086a;
    if (*(int *)(param_1 + 0x1b8) < 2) {
      *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 0x20;
      iVar3 = *(int *)(iVar4 + 0x1c);
    }
    *(int *)(iVar4 + 0x1c) = iVar3 + -1;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    FUN_00010404(param_1,param_2);
    wait_for_completion(param_2 + 0x10);
    iVar4 = *(int *)(param_2 + 4);
    cVar1 = *(char *)(iVar4 + 0x28);
  } while( true );
}
