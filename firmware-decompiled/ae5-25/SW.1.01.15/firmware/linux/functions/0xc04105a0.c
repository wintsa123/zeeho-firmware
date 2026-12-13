// 功能：功能未能确认；可见对 coprocessor_movefromRt、coprocessor_moveto 的调用。
// 名称：__irq_usr
// 地址：0xc04105a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __irq_usr(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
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
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  iVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  uStack_48 = *param_1;
  uStack_c = param_1[1];
  uStack_8 = param_1[2];
  uStack_4 = 0xffffffff;
  if (DAT_c0804fe4 != iVar1) {
    coprocessor_moveto(0xf,0,0,DAT_c0804fe4,in_cr1,in_cr0);
  }
  uStack_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  context_tracking_user_exit
            (&uStack_c,
             (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
                    /* WARNING: Could not recover jumptable at 0xc04105f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_c0804fe8)(&uStack_48);
  return;
}
