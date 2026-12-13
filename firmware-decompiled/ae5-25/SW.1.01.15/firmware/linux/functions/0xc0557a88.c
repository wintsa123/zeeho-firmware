// 功能：功能未能确认；可见对 warn_slowpath_null、disableIRQinterrupts 的调用。
// 名称：tty_ldisc_close
// 地址：0xc0557a88
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_close(int param_1,int *param_2)

{
  int *piVar1;
  int *extraout_r1;
  int iVar2;
  char cVar3;
  char in_OV;
  char cVar4;
  char cVar5;
  byte in_Q;

  cVar3 = (*(uint *)(param_1 + 0x114) & 0x1000) != 0;
  iVar2 = *(uint *)(param_1 + 0x114) << 0x14;
  cVar4 = iVar2 < 0;
  cVar5 = iVar2 == 0;
  piVar1 = param_2;
  if (!(bool)cVar4) {
    warn_slowpath_null("drivers/tty/tty_ldisc.c",0x1f6);
    piVar1 = extraout_r1;
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xfffff7ff;
  if (*(code **)(*param_2 + 0x14) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0557ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x14))
            (param_1,piVar1,
             (uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar3 << 2 | in_OV << 1 | in_Q) << 0x1b);
  return;
}
