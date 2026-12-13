// 功能：功能未能确认；可见对 cmdGetParameterLen、is_digital_string 的调用。
// 名称：FUN_0003b6fc
// 地址：0x3b6fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b6fc(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_16 [2];
  undefined4 local_14;

  if (-1 < (int)((uint)(ushort)theAPP._12_2_ << 0x16)) {
    return 0x53;
  }
  uVar2 = cmdGetParameterLen();
  if ((uVar2 < 4) && (iVar3 = is_digital_string(param_1,uVar2), iVar3 != 0)) {
    sVar1 = str2dec(param_1,uVar2);
    cmdGetSubParameter(1,param_1,param_2,&local_14,auStack_16);
    if ((ushort)(sVar1 - 1U) < 0xfec) {
      uVar4 = btAPI_HID_SendReport(local_14,sVar1);
      return uVar4;
    }
  }
  return 0x52;
}
