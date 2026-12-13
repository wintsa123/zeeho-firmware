// 功能：功能未能确认；可见对 arm_copy_from_user、SCARRY4 的调用。
// 名称：sys_rt_tgsigqueueinfo
// 地址：0xc0427660
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_rt_tgsigqueueinfo(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 auStack_98 [2];
  int iStack_90;
  undefined1 auStack_8c [116];

  puVar3 = auStack_98;
  uVar4 = *(uint *)(((uint)auStack_98 & 0xffffe000) + 8);
  if (param_4 < 0xffffff80 && param_4 + 0x80 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(auStack_98,param_4,0x80);
    puVar3 = (undefined4 *)(auStack_8c + (0x74 - iVar1));
    if (iVar1 == 0) {
      iVar1 = param_1;
      if (0 < param_1) {
        iVar1 = param_2;
      }
      if (iVar1 < 1) {
        return 0xffffffea;
      }
      iVar1 = iStack_90 + 6;
      if (iStack_90 != -6) {
        iVar1 = iStack_90;
      }
      if ((iVar1 < 0 == (iStack_90 == -6 && SCARRY4(iStack_90,6))) &&
         (iVar1 = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_98 & 0xffffe000) + 0xc),0),
         param_2 != iVar1)) {
        return 0xffffffff;
      }
      auStack_98[0] = param_3;
      uVar2 = do_send_specific(param_1,param_2,param_3,auStack_98);
      return uVar2;
    }
  }
  else {
    iVar1 = 0x80;
  }
  __memzero(puVar3,iVar1);
  return 0xfffffff2;
}
