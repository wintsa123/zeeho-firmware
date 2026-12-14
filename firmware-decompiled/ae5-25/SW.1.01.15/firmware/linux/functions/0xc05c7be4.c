// 功能：usbfs 占用接口：校验接口号与占用位图，调用 usb_driver_claim_interface 绑定 usbfs_driver 并置位占用。
// 名称：claimintf
// 地址：0xc05c7be4
// 组件：Linux
// 反编译器：Ghidra 12.2

int claimintf(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  if (param_2 < 0x20) {
    if ((int)((*(uint *)(param_1 + 0x40) >> (param_2 & 0xff)) << 0x1f) < 0) {
      iVar3 = 0;
    }
    else if ((*(char *)(param_1 + 0x4c) == '\0') ||
            ((int)((*(uint *)(param_1 + 0x50) >> (param_2 & 0xff)) << 0x1f) < 0)) {
      iVar2 = usb_ifnum_to_if(*(undefined4 *)(param_1 + 8),param_2);
      if (iVar2 == 0) {
        iVar3 = -2;
      }
      else {
        bVar1 = *(byte *)(iVar2 + 0x48);
        *(byte *)(iVar2 + 0x48) = bVar1 | 0x10;
        iVar3 = usb_driver_claim_interface(&DAT_c0825908,iVar2,param_1);
        *(byte *)(iVar2 + 0x48) = *(byte *)(iVar2 + 0x48) & 0xef | bVar1 & 0x10;
        if (iVar3 == 0) {
          _set_bit(param_2,param_1 + 0x40);
        }
      }
    }
    else {
      iVar3 = -0xd;
    }
  }
  else {
    iVar3 = -0x16;
  }
  return iVar3;
}
