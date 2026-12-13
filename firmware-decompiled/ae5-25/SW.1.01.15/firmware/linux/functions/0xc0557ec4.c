// 功能：功能未能确认；终端的释放路径（tty_ldisc_release），调用 ldsem_down_write、ldsem_up_write、tty_ldisc_kill。
// 名称：tty_ldisc_release
// 地址：0xc0557ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_release(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint in_cpsr;
  undefined8 uVar5;

  uVar3 = *(uint *)(param_1 + 0x138);
  if (param_1 < uVar3) {
    iVar4 = param_1 + 0x18;
    iVar1 = ldsem_down_write(iVar4,0x7fffffff);
    if (iVar1 != 0) {
      uVar5 = ldsem_down_write(uVar3 + 0x18,0x7fffffff);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) goto LAB_c0557f16;
      ldsem_up_write(iVar4);
    }
LAB_c0557f60:
    tty_ldisc_kill(param_1);
    if (uVar3 == 0) {
      ldsem_up_write(iVar4);
      return;
    }
  }
  else {
    if (param_1 == uVar3) {
      if (DAT_c08347e8 == '\0') {
        DAT_c08347e8 = '\x01';
        warn_slowpath_null("drivers/tty/tty_ldisc.c",0x182);
      }
      iVar4 = uVar3 + 0x18;
      uVar5 = ldsem_down_write(iVar4,0x7fffffff);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) goto LAB_c0557f60;
    }
    else {
      if (uVar3 != 0) {
        iVar4 = param_1 + 0x18;
        iVar1 = ldsem_down_write(uVar3 + 0x18,0x7fffffff);
        if (iVar1 != 0) {
          uVar5 = ldsem_down_write(iVar4,0x7fffffff);
          uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((int)uVar5 != 0) goto LAB_c0557f16;
          ldsem_up_write(uVar3 + 0x18);
        }
        tty_ldisc_kill(param_1);
        goto LAB_c0557ef0;
      }
      iVar4 = param_1 + 0x18;
      uVar5 = ldsem_down_write(iVar4,0x7fffffff);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) goto LAB_c0557f78;
    }
LAB_c0557f16:
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x400000;
    if (uVar3 == 0) {
LAB_c0557f78:
      tty_ldisc_kill(param_1);
      ldsem_up_write(iVar4);
      return;
    }
    disableIRQinterrupts();
    *(uint *)(uVar3 + 0x114) = *(uint *)(uVar3 + 0x114) | 0x400000;
    tty_ldisc_kill(param_1,uVar2,
                   (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                                ((in_cpsr >> 0x1d & 1) != 0) << 2 |
                                ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) <<
                   0x1b);
  }
LAB_c0557ef0:
  tty_ldisc_kill(uVar3);
  ldsem_up_write(iVar4);
  ldsem_up_write(uVar3 + 0x18);
  return;
}
