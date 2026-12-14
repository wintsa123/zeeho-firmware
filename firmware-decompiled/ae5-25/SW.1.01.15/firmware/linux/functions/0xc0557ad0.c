// 功能：打开线路规程：设置 TTY_LDISC_OPEN 标志，调用 ldisc->ops->open 回调，失败时清标志并返回错误码
// 名称：tty_ldisc_open
// 地址：0xc0557ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_ldisc_open(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x114);
  *(uint *)(param_1 + 0x114) = uVar1 | 0x800;
  iVar2 = uVar1 << 0x14;
  if (iVar2 < 0) {
    warn_slowpath_null("drivers/tty/tty_ldisc.c",0x1dd,
                       (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) <<
                       0x1b,iVar2,param_4);
  }
  iVar2 = 0;
  if ((*(code **)(*param_2 + 0x10) != (code *)0x0) &&
     (iVar2 = (**(code **)(*param_2 + 0x10))(param_1), iVar2 != 0)) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xfffff7ff;
  }
  return iVar2;
}
