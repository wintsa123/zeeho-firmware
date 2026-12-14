// 功能：用户态 FIQ 入口：退出上下文跟踪后调用 handle_fiq_as_nmi，恢复现场并返回
// 名称：__fiq_usr
// 地址：0xc0410860
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fiq_usr(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  int iVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_14 [4];

  iVar2 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  uStack_48 = *param_1;
  UNRECOVERED_JUMPTABLE = (code *)param_1[1];
  uVar1 = param_1[2];
  if (DAT_c0804fe4 != iVar2) {
    coprocessor_moveto(0xf,0,0,DAT_c0804fe4,in_cr1,in_cr0);
  }
  uStack_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  handle_fiq_as_nmi(&uStack_48,
                    (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  if ((uVar1 & 0x8f) != 0) {
                    /* WARNING: Does not return */
    UNRECOVERED_JUMPTABLE = (code *)software_udf(2,0xc04108f6);
    (*UNRECOVERED_JUMPTABLE)();
  }
  hasExclusiveAccess(auStack_14);
                    /* WARNING: Could not recover jumptable at 0xc04108f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uStack_48,uStack_44,uStack_40,uStack_3c);
  return;
}
