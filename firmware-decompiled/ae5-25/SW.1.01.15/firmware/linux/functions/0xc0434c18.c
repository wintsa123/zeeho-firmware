// 功能：功能未能确认；可见对 mmioset、find_process_by_pid_part_0 的调用。
// 名称：sys_sched_getattr
// 地址：0xc0434c18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sched_getattr(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  mmioset(&iStack_4c,0,0x2c);
  uVar2 = param_1 >> 0x1f;
  if (param_2 == 0) {
    uVar2 = 1;
  }
  uStack_50 = 0x30;
  if (uVar2 == 0) {
    bVar4 = param_3 - 0x30 == 0xfd0;
    if (param_3 - 0x30 < 0xfd1) {
      bVar4 = param_4 == 0;
    }
    if (bVar4) {
      if (param_1 == 0) {
        iVar1 = find_process_by_pid_part_0();
      }
      else {
        iVar1 = find_task_by_vpid(param_1);
      }
      if (iVar1 == 0) {
        return 0xfffffffd;
      }
      iStack_4c = *(int *)(iVar1 + 0x140);
      if ((int)((uint)*(byte *)(iVar1 + 0x1b0) << 0x1f) < 0) {
        uStack_48 = uStack_48 | 1;
      }
      if (iStack_4c == 6) {
        uStack_3c = *(undefined4 *)(iVar1 + 0x24);
        uStack_38 = *(undefined4 *)(iVar1 + 200);
        uStack_34 = *(undefined4 *)(iVar1 + 0xcc);
        uStack_48 = *(uint *)(iVar1 + 0x100);
        uStack_28 = *(undefined4 *)(iVar1 + 0xd8);
        uStack_24 = *(undefined4 *)(iVar1 + 0xdc);
        uStack_30 = *(undefined4 *)(iVar1 + 0xd0);
        uStack_2c = *(undefined4 *)(iVar1 + 0xd4);
        uStack_44 = 0;
      }
      else if (iStack_4c - 1U < 2) {
        uStack_3c = *(undefined4 *)(iVar1 + 0x24);
      }
      else {
        iStack_40 = *(int *)(iVar1 + 0x1c) + -0x78;
      }
      uVar3 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
      uVar2 = uVar3;
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if (!CARRY4(param_2,uStack_50) && param_2 + uStack_50 <= uVar3) {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          uStack_50 = arm_copy_to_user(param_2,&uStack_50,uStack_50);
        }
        if (uStack_50 == 0) {
          return 0;
        }
      }
      return 0xfffffff2;
    }
  }
  return 0xffffffea;
}
