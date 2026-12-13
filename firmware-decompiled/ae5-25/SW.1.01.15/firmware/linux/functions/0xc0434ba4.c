// 功能：功能未能确认；可见对 find_process_by_pid_part_0、find_task_by_vpid 的调用。
// 名称：sys_sched_getparam
// 地址：0xc0434ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sched_getparam(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_18 [4];
  undefined4 auStack_14 [2];

  uVar3 = param_1 >> 0x1f;
  if (param_2 == 0) {
    uVar3 = 1;
  }
  auStack_14[0] = 0;
  if (uVar3 == 0) {
    if (param_1 == 0) {
      iVar1 = find_process_by_pid_part_0();
    }
    else {
      iVar1 = find_task_by_vpid();
    }
    if (iVar1 == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      if (*(int *)(iVar1 + 0x140) - 1U < 2) {
        auStack_14[0] = *(undefined4 *)(iVar1 + 0x24);
      }
      uVar3 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
      if (param_2 < 0xfffffffc && param_2 + 4 <= uVar3) {
        uVar3 = 0;
      }
      if ((uVar3 == 0) && (iVar1 = arm_copy_to_user(param_2,auStack_14), iVar1 == 0)) {
        return 0;
      }
      uVar2 = 0xfffffff2;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
