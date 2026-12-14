// 功能：UDC 的 soft_connect sysfs 写处理：识别 connect/disconnect 命令，调用 gadget pullup 实现软连接或软断开，未绑定驱动时返回 -ENOTSUPP。
// 名称：usb_udc_softconn_store
// 地址：0xc05d2bd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
usb_udc_softconn_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;

  if (*(int *)(param_1 + -8) == 0) {
    dev_err(param_1,"soft-connect without a gadget driver\n",param_3,param_4,param_4);
    return 0xffffffa1;
  }
  iVar1 = sysfs_streq(param_3,"connect");
  if (iVar1 == 0) {
    iVar1 = sysfs_streq(param_3,"disconnect");
    if (iVar1 == 0) {
      dev_err(param_1,"unsupported command \'%s\'\n",param_3);
      return 0xffffffea;
    }
    iVar1 = *(int *)(param_1 + -4);
    pcVar3 = *(code **)(*(int *)(iVar1 + 0x14) + 0x14);
    if (pcVar3 != (code *)0x0) {
      if ((*(byte *)(iVar1 + 0x181) & 0x40) == 0) {
        iVar2 = (*pcVar3)(iVar1);
        if (iVar2 == 0) {
          *(byte *)(iVar1 + 0x181) = *(byte *)(iVar1 + 0x181) & 0x7f;
        }
        iVar1 = *(int *)(param_1 + -4);
      }
      else {
        *(byte *)(iVar1 + 0x181) = *(byte *)(iVar1 + 0x181) & 0x7f;
        iVar1 = *(int *)(param_1 + -4);
      }
    }
    (**(code **)(*(int *)(param_1 + -8) + 0x14))(iVar1);
    (**(code **)(*(int *)(*(int *)(param_1 + -4) + 0x14) + 0x24))
              (*(int *)(param_1 + -4),*(undefined4 *)(param_1 + -8));
  }
  else {
    (**(code **)(*(int *)(*(int *)(param_1 + -4) + 0x14) + 0x20))
              (*(int *)(param_1 + -4),*(undefined4 *)(param_1 + -8));
    iVar1 = *(int *)(param_1 + -4);
    pcVar3 = *(code **)(*(int *)(iVar1 + 0x14) + 0x14);
    if (pcVar3 != (code *)0x0) {
      bVar4 = *(byte *)(iVar1 + 0x181);
      if (-1 < (int)((uint)bVar4 << 0x19)) {
        iVar2 = (*pcVar3)(iVar1,1);
        if (iVar2 != 0) {
          return param_4;
        }
        bVar4 = *(byte *)(iVar1 + 0x181);
      }
      *(byte *)(iVar1 + 0x181) = bVar4 | 0x80;
    }
  }
  return param_4;
}
