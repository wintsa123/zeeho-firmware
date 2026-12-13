// 功能：功能未能确认；可见对 SBORROW4、disableIRQinterrupts 的调用。
// 名称：sock_wake_async
// 地址：0xc0616900
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong sock_wake_async(int param_1,uint param_2)

{
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar1;
  byte in_Q;

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    return CONCAT44(param_2,0xffffffff);
  }
  switch(param_2) {
  case 0:
    break;
  case 1:
    param_2 = *(int *)(param_1 + 0xc) << 0x1e;
    if ((int)param_2 < 0) goto switchD_c061690c_default;
    break;
  case 2:
    param_2 = (uint)(byte)(((int)(param_2 - 3) < 0) << 4 | (param_2 == 3) << 3 | (2 < param_2) << 2
                           | SBORROW4(param_2,3) << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    uVar1 = *(uint *)(param_1 + 0xc);
    *(uint *)(param_1 + 0xc) = uVar1 & 0xfffffffe;
    if (-1 < (int)(uVar1 << 0x1f)) goto switchD_c061690c_default;
    break;
  case 3:
    kill_fasync(param_1 + 8,0x17);
    return (ulonglong)extraout_r1_00 << 0x20;
  default:
switchD_c061690c_default:
    return (ulonglong)param_2 << 0x20;
  }
  kill_fasync(param_1 + 8,0x1d);
  return (ulonglong)extraout_r1 << 0x20;
}
