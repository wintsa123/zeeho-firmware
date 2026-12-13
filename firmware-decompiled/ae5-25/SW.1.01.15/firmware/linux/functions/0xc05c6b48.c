// 功能：功能未能确认；可见对 kstrtou16 的调用。
// 名称：usb2_lpm_l1_timeout_store
// 地址：0xc05c6b48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
usb2_lpm_l1_timeout_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort auStack_12 [3];

  iVar1 = kstrtou16(param_3,0,auStack_12);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x224) = (uint)auStack_12[0];
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
