// 功能：让当前进程脱离控制终端：若当前无 tty 则处理 session 的 tty 引用并发送 SIGHUP/SIGCONT，否则清理进程 signal->tty 并释放旧 pid 引用
// 名称：disassociate_ctty.part.0
// 地址：0xc0552ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

void disassociate_ctty_part_0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  byte in_Q;
  undefined1 *puVar9;
  undefined1 auStack_90 [128];

  puVar9 = auStack_90 + 0x80;
  iVar2 = get_current_tty();
  bVar7 = true;
  bVar8 = false;
  if (iVar2 == 0) {
    if (param_1 != 0) {
      disableIRQinterrupts();
      iVar2 = *(int *)(*(int *)(((uint)puVar9 & 0xffffe000) + 0xc) + 0x338);
      iVar3 = *(int *)(iVar2 + 0x118);
      *(undefined4 *)(iVar2 + 0x118) = 0;
      enableIRQinterrupts();
      if (iVar3 == 0) {
        return;
      }
      kill_pgrp(iVar3,1,param_1);
      kill_pgrp(iVar3,0x12,param_1);
      put_pid(iVar3);
      return;
    }
    goto LAB_c0552f36;
  }
  cVar6 = '\0';
  iVar3 = iVar2;
  if (param_1 == 0) {
LAB_c0552ef4:
    disableIRQinterrupts();
    piVar5 = *(int **)(iVar2 + 0x10c);
    if (piVar5 != (int *)0x0) {
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    if (piVar5 != (int *)0x0) {
      kill_pgrp(piVar5,1,param_1,
                (uint)(byte)((iVar3 < 0) << 4 | cVar6 << 3 | bVar7 << 2 | bVar8 << 1 | in_Q) << 0x1b
               );
      if (param_1 == 0) {
        kill_pgrp(piVar5,0x12,0);
      }
      put_pid(piVar5);
    }
  }
  else {
    uVar4 = (uint)*(short *)(*(int *)(iVar2 + 0xc) + 0x28);
    bVar7 = 3 < uVar4;
    bVar8 = SBORROW4(uVar4,4);
    iVar3 = uVar4 - 4;
    cVar6 = '\x01';
    if (uVar4 == 4) goto LAB_c0552ef4;
    __tty_hangup(iVar2,1);
  }
  tty_kref_put(iVar2);
LAB_c0552f36:
  disableIRQinterrupts();
  put_pid(*(undefined4 *)(*(int *)(*(int *)(((uint)puVar9 & 0xffffe000) + 0xc) + 0x338) + 0x118));
  *(undefined4 *)(*(int *)(*(int *)(((uint)puVar9 & 0xffffe000) + 0xc) + 0x338) + 0x118) = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(((uint)puVar9 & 0xffffe000) + 0xc) + 0x338) + 0x120);
  if (iVar2 != 0) {
    piVar5 = (int *)(iVar2 + 4);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar7 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar7);
    *piVar5 = iVar3 + 1;
    if ((iVar3 + 1 < 2) && (DAT_c08347e6 == '\0')) {
      DAT_c08347e6 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
    disableIRQinterrupts();
    put_pid(*(undefined4 *)(iVar2 + 0x110));
    put_pid(*(undefined4 *)(iVar2 + 0x10c));
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = 0;
    tty_kref_put(iVar2);
  }
  enableIRQinterrupts();
  session_clear_tty(*(undefined4 *)
                     (*(int *)(*(int *)(((uint)puVar9 & 0xffffe000) + 0xc) + 0x208) + 0x23c));
  return;
}
