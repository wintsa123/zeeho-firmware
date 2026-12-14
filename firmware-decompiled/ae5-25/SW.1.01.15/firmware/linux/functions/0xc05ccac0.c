// 功能：把长度不足 12 字节的 SCSI CDB 用零补齐到 12 字节，再调用 usb_stor_invoke_transport 执行命令。
// 名称：usb_stor_pad12_command
// 地址：0xc05ccac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_pad12_command(int param_1)

{
  ushort uVar1;
  uint uVar2;

  uVar2 = (uint)*(ushort *)(param_1 + 0x5c);
  if (0xb < uVar2) {
    usb_stor_invoke_transport();
    return;
  }
  do {
    *(undefined1 *)(*(int *)(param_1 + 100) + uVar2) = 0;
    uVar1 = *(short *)(param_1 + 0x5c) + 1;
    uVar2 = (uint)uVar1;
    *(ushort *)(param_1 + 0x5c) = uVar1;
  } while (uVar2 < 0xc);
  usb_stor_invoke_transport();
  return;
}
