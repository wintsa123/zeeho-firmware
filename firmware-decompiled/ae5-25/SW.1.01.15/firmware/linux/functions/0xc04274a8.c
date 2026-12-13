// 功能：功能未能确认；可见对 __task_pid_nr_ns、find_vpid 的调用。
// 名称：sys_kill
// 地址：0xc04274a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_kill(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;

  uStack_9c = 0;
  uStack_98 = 0;
  uStack_a0 = param_2;
  uStack_94 = __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack_a0 & 0xffffe000) + 0xc),4);
  iStack_90 = *(int *)(*(int *)(*(int *)(((uint)&uStack_a0 & 0xffffe000) + 0xc) + 0x308) + 4);
  if (iStack_90 == -1) {
    iStack_90 = 0xfffe;
  }
  if (0 < param_1) {
    uVar3 = find_vpid(param_1);
    iVar1 = kill_pid_info(param_2,&uStack_a0,uVar3);
    return iVar1;
  }
  if (param_1 == -0x80000000) {
    iVar1 = -3;
  }
  else if (param_1 == -1) {
    puVar4 = (undefined4 *)(DAT_c0803ee0 + -0x170);
    if (puVar4 != &DAT_c0803d70) {
      iVar5 = 0;
      iVar6 = 0;
      iVar1 = DAT_c0803ee0;
      do {
        iVar2 = __task_pid_nr_ns(puVar4,0);
        if ((1 < iVar2) &&
           (*(int *)(iVar1 + 0x1c8) !=
            *(int *)(*(int *)(((uint)&uStack_a0 & 0xffffe000) + 0xc) + 0x338))) {
          iVar1 = group_send_sig_info(param_2,&uStack_a0,puVar4);
          iVar6 = iVar6 + 1;
          if (iVar1 != -1) {
            iVar5 = iVar1;
          }
        }
        iVar1 = puVar4[0x5c];
        puVar4 = (undefined4 *)(iVar1 + -0x170);
      } while (puVar4 != &DAT_c0803d70);
      if (iVar6 != 0) {
        return iVar5;
      }
    }
    iVar1 = -3;
  }
  else {
    if (param_1 == 0) {
      uVar3 = *(undefined4 *)
               (*(int *)(*(int *)(((uint)&uStack_a0 & 0xffffe000) + 0xc) + 0x208) + 0x230);
    }
    else {
      uVar3 = find_vpid(-param_1);
    }
    iVar1 = __kill_pgrp_info(param_2,&uStack_a0,uVar3);
  }
  return iVar1;
}
