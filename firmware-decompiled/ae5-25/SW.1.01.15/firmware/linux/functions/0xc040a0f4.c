// 功能：加载 d0 至 d15，按 MVFR0 决定是否加载 d16 至 d31，再按异常标志恢复 FPINST 和 FPSCR。
// 名称：vfp_reload_hw
// 地址：0xc040a0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0xc040a13c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void vfp_reload_hw(void)

{
  int in_r3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *unaff_r10;
  int unaff_r11;

  *(undefined8 **)(in_r3 + unaff_r11 * 4) = unaff_r10;
  if ((*(uint *)(unaff_r10 + 0x20) & 0x80000000) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc040a13c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              ((int)*unaff_r10,(int)((ulonglong)*unaff_r10 >> 0x20),(int)unaff_r10[1],
               (int)((ulonglong)unaff_r10[1] >> 0x20),(int)unaff_r10[2],
               (int)((ulonglong)unaff_r10[2] >> 0x20),(int)unaff_r10[3],
               (int)((ulonglong)unaff_r10[3] >> 0x20),(int)unaff_r10[4],
               (int)((ulonglong)unaff_r10[4] >> 0x20),(int)unaff_r10[5],
               (int)((ulonglong)unaff_r10[5] >> 0x20),(int)unaff_r10[6],
               (int)((ulonglong)unaff_r10[6] >> 0x20),(int)unaff_r10[7]);
    return;
  }
  VFP_bounce();
  return;
}
