// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：rtw_camctl_clr_flags
// 地址：0x3e104
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_camctl_clr_flags(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *(uint *)(*(int *)(param_1 + 0x14) + 0x354) =
       *(uint *)(*(int *)(param_1 + 0x14) + 0x354) & ~param_2;
  uStack_8 = param_4;
  __local_bh_enable_ip(0x3e126,0x200);
  return;
}
