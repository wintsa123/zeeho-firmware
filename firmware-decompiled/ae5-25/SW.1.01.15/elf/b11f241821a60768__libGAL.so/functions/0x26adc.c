// 功能：功能未能确认；可见对 gcoHAL_Call、gcoOS_DebugStatus2Name 的调用。
// 名称：FUN_00026adc
// 地址：0x26adc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00026adc(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 8) {
    uVar1 = 0;
    DAT_00055540 = DAT_00055540 + 1;
  }
  else {
    DAT_00055540 = DAT_00055540 + 2;
    uVar1 = gcoHAL_Call(0);
  }
  gcoOS_DebugStatus2Name(uVar1);
  DAT_00055540 = DAT_00055540 + 1;
  return uVar1;
}
