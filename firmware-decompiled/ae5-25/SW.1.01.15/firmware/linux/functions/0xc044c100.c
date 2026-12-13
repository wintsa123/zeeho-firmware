// 功能：功能未能确认；可见对 __do_div64 的调用。
// 名称：clocks_calc_max_nsecs
// 地址：0xc044c100
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
clocks_calc_max_nsecs
          (int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
          uint *param_7)

{
  longlong lVar1;
  uint uVar2;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar3;
  uint unaff_r11;
  bool bVar4;

  __do_div64(0xffffffff,0xffffffff);
  bVar4 = param_6 <= extraout_r3;
  if (extraout_r3 == param_6) {
    bVar4 = param_5 <= extraout_r2;
  }
  if (!bVar4) {
    unaff_r11 = extraout_r3;
    param_5 = extraout_r2;
  }
  lVar1 = (ulonglong)(uint)(param_1 - param_3) * (ulonglong)param_5;
  if (!bVar4) {
    param_6 = unaff_r11;
  }
  uVar3 = (param_1 - param_3) * param_6 + (int)((ulonglong)lVar1 >> 0x20);
  uVar2 = uVar3 >> (param_2 & 0xff);
  if (param_7 != (uint *)0x0) {
    *param_7 = param_5;
    param_7[1] = param_6;
  }
  return CONCAT44(uVar2 >> 1,
                  ((uint)lVar1 >> (param_2 & 0xff) | uVar3 << (0x20 - param_2 & 0xff) |
                  uVar3 >> (param_2 - 0x20 & 0xff)) >> 1 | uVar2 << 0x1f);
}
