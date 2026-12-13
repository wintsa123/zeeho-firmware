// 功能：功能未能确认；可见对 is_digital_string、AT_INDICATE_HFP_AT_ACK 的调用。
// 名称：FUN_0003b578
// 地址：0x3b578
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b578(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_9;

  iVar1 = is_digital_string();
  if (iVar1 == 0) {
    bStack_9 = *param_1;
    uVar2 = (uint)bStack_9;
    if ((uVar2 != 0x23 && uVar2 != 0x2a) && (3 < uVar2 - 0x41)) {
      return 0x52;
    }
  }
  else {
    bStack_9 = *param_1;
  }
  if (DAT_00126e68 < 6) {
    AT_INDICATE_HFP_AT_ACK(&DAT_00126e70,0,1);
    return 0x53;
  }
  lib_hfp_hf_general_operations(10,&DAT_00126e70,&bStack_9);
  return 0x50;
}
