// 功能：功能未能确认；USB 设备的初始化路径（usb_stor_ucr61s2b_init），调用 __memzero、builtin_strncpy、usb_stor_bulk_transfer_buf。
// 名称：usb_stor_ucr61s2b_init
// 地址：0xc05ce494
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_ucr61s2b_init(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];

  puVar2 = *(undefined4 **)(param_1 + 0xac);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *(undefined1 *)((int)puVar2 + 0xe) = 0xc;
  *(undefined2 *)(puVar2 + 3) = 0;
  *puVar2 = 0x43425355;
  __memzero((int)puVar2 + 0xf,0x10);
  *(undefined4 *)((int)puVar2 + 0xf) = 0x60aec;
  builtin_strncpy((char *)((int)puVar2 + 0x17),"HIPS",4);
  builtin_strncpy((char *)((int)puVar2 + 0x13),"$PCC",4);
  iVar1 = usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x20),puVar2,0x1f,auStack_1c)
  ;
  if ((iVar1 == 0) &&
     (iVar1 = usb_stor_bulk_transfer_buf
                        (param_1,*(undefined4 *)(param_1 + 0x24),puVar2,0xd,auStack_1c), iVar1 == 0)
     ) {
    return 0;
  }
  return 0xfffffffb;
}
