// 功能：功能未能确认；可见对 __aeabi_idivmod、init_wait_entry 的调用。
// 名称：squashfs_cache_get
// 地址：0xc04d2684
// 组件：Linux
// 反编译器：Ghidra 12.2

int * squashfs_cache_get(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,
                        undefined4 param_5)

{
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_3c [24];

  iVar5 = param_2[1];
  iVar6 = param_2[2];
  if (iVar5 < 1) goto LAB_c04d26fe;
LAB_c04d26a4:
  iVar3 = param_2[10];
  iVar2 = 0;
  do {
    piVar1 = (int *)(iVar6 * 0x38 + iVar3);
    if (piVar1[1] == param_4 && *piVar1 == param_3) {
      param_2[2] = iVar6;
      if (iVar5 != iVar2) goto LAB_c04d2704;
      break;
    }
    __aeabi_idivmod(iVar6 + 1,iVar5);
    iVar2 = iVar2 + 1;
    iVar6 = extraout_r1;
  } while (iVar5 != iVar2);
  do {
    iVar6 = param_2[5];
    if (iVar6 != 0) {
      iVar2 = param_2[3];
      if (0 < iVar5) {
        iVar4 = param_2[10];
        iVar3 = 0;
        goto LAB_c04d277a;
      }
      piVar1 = (int *)(iVar2 * 0x38 + param_2[10]);
      goto LAB_c04d278c;
    }
    param_2[4] = param_2[4] + 1;
    if (param_2[5] == 0) {
      init_wait_entry(auStack_3c);
      while (prepare_to_wait_event(param_2 + 8,auStack_3c,2), param_2[5] == 0) {
        schedule();
      }
      finish_wait(param_2 + 8,auStack_3c);
    }
    iVar5 = param_2[1];
    iVar6 = param_2[2];
    param_2[4] = param_2[4] + -1;
    if (0 < iVar5) goto LAB_c04d26a4;
LAB_c04d26fe:
    bVar7 = iVar5 != 0;
    iVar5 = 0;
    if (bVar7) break;
  } while( true );
LAB_c04d2704:
  piVar1 = (int *)(iVar6 * 0x38 + param_2[10]);
  iVar5 = piVar1[3];
  if (iVar5 == 0) {
    param_2[5] = param_2[5] + -1;
    iVar5 = piVar1[3];
  }
  piVar1[3] = iVar5 + 1;
  if ((piVar1[6] != 0) && (piVar1[8] = piVar1[8] + 1, piVar1[6] != 0)) {
    init_wait_entry(auStack_3c,0);
    while (prepare_to_wait_event(piVar1 + 9,auStack_3c,2), piVar1[6] != 0) {
      schedule();
    }
    finish_wait(piVar1 + 9,auStack_3c);
  }
  goto LAB_c04d27d6;
  while (__aeabi_idivmod(iVar2 + 1,iVar5), iVar2 = extraout_r1_00, iVar5 != iVar3) {
LAB_c04d277a:
    piVar1 = (int *)(iVar2 * 0x38 + iVar4);
    iVar3 = iVar3 + 1;
    if (piVar1[3] == 0) goto LAB_c04d278c;
  }
  piVar1 = (int *)(extraout_r1_00 * 0x38 + iVar4);
LAB_c04d278c:
  __aeabi_idivmod(iVar2 + 1,iVar5);
  param_2[3] = extraout_r1_01;
  param_2[5] = iVar6 + -1;
  *piVar1 = param_3;
  piVar1[1] = param_4;
  piVar1[3] = 1;
  piVar1[6] = 1;
  piVar1[7] = 0;
  piVar1[8] = 0;
  iVar5 = squashfs_read_data(param_1,piVar1[0xd],param_3,param_4,param_5,piVar1 + 4,piVar1[0xd]);
  piVar1[2] = iVar5;
  if (piVar1[2] < 0) {
    piVar1[7] = piVar1[2];
  }
  piVar1[6] = 0;
  if (piVar1[8] != 0) {
    __wake_up(piVar1 + 9,3,0);
  }
LAB_c04d27d6:
  if (piVar1[7] != 0) {
    printk(&DAT_c0758434,*param_2,param_3,param_4);
  }
  return piVar1;
}
