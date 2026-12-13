// 功能：功能未能确认。
// 名称：xfrm_spd_getinfo
// 地址：0xc0689a84
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_spd_getinfo(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x734);
  param_2[1] = *(undefined4 *)(param_1 + 0x738);
  param_2[2] = *(undefined4 *)(param_1 + 0x73c);
  param_2[3] = *(undefined4 *)(param_1 + 0x740);
  param_2[4] = *(undefined4 *)(param_1 + 0x744);
  param_2[5] = *(undefined4 *)(param_1 + 0x748);
  param_2[6] = *(undefined4 *)(param_1 + 0x700);
  param_2[7] = 0x100000;
  return;
}
