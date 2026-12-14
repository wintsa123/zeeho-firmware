// 功能：将 urb 链接到 HCD 端点队列：检查设备状态与端点有效性，加锁入队并标记使用中。
// 名称：usb_hcd_link_urb_to_ep
// 地址：0xc05bed34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_hcd_link_urb_to_ep(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_2 + 0xc) == 0) {
    iVar2 = *(int *)(param_2 + 0x2c);
    if (*(int *)(iVar2 + 0x30) == 0) {
      uVar1 = 0xfffffffe;
    }
    else if ((~*(byte *)(*(int *)(param_2 + 0x28) + 0x250) & 1) == 0) {
      if (*(int *)(param_1 + 0xa8) << 0x1a < 0) {
        *(undefined4 *)(param_2 + 0x10) = 0;
        piVar3 = *(int **)(iVar2 + 0x1c);
        *(int *)(iVar2 + 0x1c) = param_2 + 0x14;
        *(int *)(param_2 + 0x14) = iVar2 + 0x18;
        *(int **)(param_2 + 0x18) = piVar3;
        *piVar3 = param_2 + 0x14;
        return 0;
      }
      uVar1 = 0xffffff94;
    }
    else {
      uVar1 = 0xffffff8f;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
