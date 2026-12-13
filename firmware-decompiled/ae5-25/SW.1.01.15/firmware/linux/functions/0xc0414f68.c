// 功能：功能未能确认；可见对 v7_invalidate_l1、__v7_setup_cont 的调用。
// 名称：cpu_v7_name
// 地址：0xc0414f68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpu_v7_name(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 *extraout_r12;
  undefined4 unaff_lr;

  *(short *)(param_1 + param_2) = (short)param_2;
  *(char *)(param_2 + 0x19) = (char)unaff_r5;
  *(undefined1 *)(param_3 + 9) = 0x37;
  *(undefined4 *)(unaff_r5 + 0x34) = unaff_r7;
  *(char *)(unaff_r4 + 0xd) = (char)unaff_r5;
  _DAT_c0836284 = *(undefined4 *)(unaff_r6 + 0x74);
  _DAT_c0836280 = unaff_r6 << 1;
  _DAT_c083627c = param_2;
  _DAT_c0836288 = unaff_r4;
  _DAT_c083628c = unaff_r5;
  _DAT_c0836290 = unaff_r6;
  _DAT_c0836294 = unaff_lr;
  uVar1 = v7_invalidate_l1();
  __v7_setup_cont(uVar1,*extraout_r12,extraout_r12[1],extraout_r12[2]);
  return;
}
