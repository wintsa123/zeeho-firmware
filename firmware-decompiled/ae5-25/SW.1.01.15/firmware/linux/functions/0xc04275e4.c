// 功能：功能未能确认；可见对 arm_copy_from_user、SCARRY4 的调用。
// 名称：sys_rt_sigqueueinfo
// 地址：0xc04275e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_rt_sigqueueinfo(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 auStack_90 [2];
  int iStack_88;
  undefined1 auStack_84 [116];

  puVar3 = auStack_90;
  uVar4 = *(uint *)(((uint)auStack_90 & 0xffffe000) + 8);
  if (param_3 < 0xffffff80 && param_3 + 0x80 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(auStack_90,param_3,0x80);
    puVar3 = (undefined4 *)(auStack_84 + (0x74 - iVar1));
    if (iVar1 == 0) {
      iVar1 = iStack_88 + 6;
      if (iStack_88 != -6) {
        iVar1 = iStack_88;
      }
      if ((iVar1 < 0 == (iStack_88 == -6 && SCARRY4(iStack_88,6))) &&
         (iVar1 = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_90 & 0xffffe000) + 0xc),0),
         param_1 != iVar1)) {
        return 0xffffffff;
      }
      auStack_90[0] = param_2;
      uVar2 = kill_proc_info(param_2,auStack_90,param_1);
      return uVar2;
    }
  }
  else {
    iVar1 = 0x80;
  }
  __memzero(puVar3,iVar1);
  return 0xfffffff2;
}
