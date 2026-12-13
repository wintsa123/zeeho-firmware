// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00068596
// 地址：0x68596
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00068596(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 0x24)) {
    FUN_000337a0(2,"DPP: Close Controller socket %d");
    FUN_0003241c(*(undefined4 *)((int)param_1 + 0x24),0);
    FUN_0003241c(*(undefined4 *)((int)param_1 + 0x24),1);
    close(*(int *)((int)param_1 + 0x24));
  }
  FUN_00032538(&LAB_00068cc8_1,param_1,0);
  FUN_00032538(&DAT_00068c1d,param_1,0);
  FUN_00032538(&LAB_00068c6c_1,param_1,0);
  FUN_00032538(0x6862d,param_1,0);
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x3c));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x40));
  FUN_0005cec4(*(undefined4 *)((int)param_1 + 0x14));
  free(*(void **)((int)param_1 + 0x4c));
  free(param_1);
  return;
}
