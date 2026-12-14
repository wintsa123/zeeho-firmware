// 功能：为 SCSI INQUIRY 响应填充厂商/型号/版本字段（空格补齐）并写回命令传输缓冲区。
// 名称：fill_inquiry_response.part.0
// 地址：0xc05ce238
// 组件：Linux
// 反编译器：Ghidra 12.2

void fill_inquiry_response_part_0(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  byte bVar2;
  size_t sVar3;
  char *pcVar4;

  param_2[8] = 0x20;
  param_2[9] = 0x20;
  param_2[10] = 0x20;
  param_2[0xb] = 0x20;
  param_2[0xc] = 0x20;
  param_2[0xd] = 0x20;
  param_2[0xe] = 0x20;
  param_2[0xf] = 0x20;
  param_2[0x10] = 0x20;
  param_2[0x11] = 0x20;
  param_2[0x12] = 0x20;
  param_2[0x13] = 0x20;
  param_2[0x14] = 0x20;
  param_2[0x15] = 0x20;
  param_2[0x16] = 0x20;
  param_2[0x17] = 0x20;
  param_2[0x18] = 0x20;
  param_2[0x19] = 0x20;
  param_2[0x1a] = 0x20;
  param_2[0x1b] = 0x20;
  param_2[0x1c] = 0x20;
  param_2[0x1d] = 0x20;
  param_2[0x1e] = 0x20;
  param_2[0x1f] = 0x20;
  param_2[0x20] = 0x20;
  param_2[0x21] = 0x20;
  param_2[0x22] = 0x20;
  param_2[0x23] = 0x20;
  if ((int)((uint)*param_2 << 0x1a) < 0) {
    usb_stor_set_xfer_buf(param_2,param_3,*(undefined4 *)(param_1 + 0x54),param_4);
    return;
  }
  pcVar4 = (char *)**(undefined4 **)(param_1 + 0x14);
  uVar1 = *(ushort *)(*(int *)(param_1 + 0xc) + 0x1b4);
  sVar3 = strlen(pcVar4);
  if (7 < (int)sVar3) {
    sVar3 = 8;
  }
  mmiocpy(param_2 + 8,pcVar4,sVar3);
  pcVar4 = *(char **)(*(int *)(param_1 + 0x14) + 4);
  sVar3 = strlen(pcVar4);
  if (0xf < (int)sVar3) {
    sVar3 = 0x10;
  }
  mmiocpy(param_2 + 0x10,pcVar4,sVar3);
  bVar2 = (byte)(uVar1 >> 8);
  param_2[0x20] = (bVar2 >> 4) + 0x30;
  param_2[0x21] = (bVar2 & 0xf) + 0x30;
  param_2[0x22] = (char)((uVar1 & 0xff) >> 4) + 0x30;
  param_2[0x23] = ((byte)uVar1 & 0xf) + 0x30;
  usb_stor_set_xfer_buf(param_2,param_3,*(undefined4 *)(param_1 + 0x54),param_4);
  return;
}
