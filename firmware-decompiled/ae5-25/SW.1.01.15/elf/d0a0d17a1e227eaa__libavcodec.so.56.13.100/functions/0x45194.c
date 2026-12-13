// 功能：功能未能确认；可见调用方 avcodec_dct_init。
// 名称：FUN_00045194
// 地址：0x45194
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00045194(undefined4 *param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_2 + 0x31c);
  param_1[1] = 0x2bbc11;
  if ((uVar1 < 0xf) && ((1 << (uVar1 & 0xff) & 0x5600U) != 0)) {
    *param_1 = &LAB_002bb8c4_1;
    return;
  }
  if (((int)uVar1 < 9) || (*(int *)(param_2 + 8) != 0)) {
    *param_1 = &LAB_002bba6c_1;
  }
  return;
}
