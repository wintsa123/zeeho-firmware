// 功能：处理 VT_WAITEVENT ioctl：从用户态拷贝事件请求，校验标志低位后把任务挂入 VT 事件等待队列，等待事件到达再把结果拷回用户空间。
// 名称：vt_event_wait_ioctl
// 地址：0xc055a290
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vt_event_wait_ioctl(uint param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 *puStack_38;
  int *piStack_34;
  uint auStack_30 [7];
  uint auStack_14 [2];

  puVar5 = *(uint **)(((uint)&puStack_38 & 0xffffe000) + 8);
  puVar3 = (uint *)(param_1 + 0x1c);
  puVar4 = puVar3;
  if (param_1 < 0xffffffe4) {
    puVar4 = (uint *)((int)puVar3 + (-1 - (int)puVar5));
  }
  if (param_1 < 0xffffffe4 && puVar3 <= puVar5) {
    puVar5 = (uint *)0x0;
  }
  if (puVar5 == (uint *)0x0) {
    iVar2 = arm_copy_from_user(auStack_30,param_1,0x1c);
    puStack_38 = (undefined1 *)DAT_c081dbac;
    puVar4 = auStack_30;
    puVar3 = (uint *)((0x1c - iVar2) + (int)puVar4);
    if (iVar2 == 0) {
      auStack_14[0] = auStack_30[0] & 0xfffffff0;
      if (auStack_14[0] != 0) {
        return 0xffffffea;
      }
      disableIRQinterrupts();
      puVar1 = (undefined1 *)((int)DAT_c081dbac + 4);
      DAT_c081dbac = &puStack_38;
      *(undefined1 ***)puVar1 = &puStack_38;
      piStack_34 = (int *)&DAT_c081dbac;
      __vt_event_wait_part_0(&puStack_38);
      disableIRQinterrupts();
      *(int **)(puStack_38 + 4) = piStack_34;
      *piStack_34 = (int)puStack_38;
      puStack_38 = (undefined1 *)0x100;
      piStack_34 = (int *)0x200;
      if (auStack_14[0] == 0) {
        return 0xfffffffc;
      }
      uVar6 = *(uint *)(((uint)&puStack_38 & 0xffffe000) + 8);
      if (param_1 < 0xffffffe4 && param_1 + 0x1c <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        return 0xfffffff2;
      }
      iVar2 = arm_copy_to_user(param_1,auStack_30,0x1c);
      if (iVar2 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
  }
  else {
    puVar3 = auStack_30;
    iVar2 = 0x1c;
  }
  __memzero(puVar3,iVar2,puVar4);
  return 0xfffffff2;
}
