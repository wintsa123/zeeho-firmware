// 功能：解析十六进制 HID 命令并调用 btAPI_HID_SendCommand(data,2) 发送。
// 名称：FUN_0003b6d8
// 地址：0x3b6d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b6d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_c [4];

  iVar1 = str2hex(auStack_c,param_1,param_2);
  if (iVar1 == 0) {
    return 0x52;
  }
  uVar2 = btAPI_HID_SendCommand(auStack_c,2);
  return uVar2;
}
