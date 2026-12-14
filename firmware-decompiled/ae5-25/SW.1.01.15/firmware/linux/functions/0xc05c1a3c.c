// 功能：释放 usb_sg_request 中已分配的 URB 数组及其 URB，并清零请求计数和指针。
// 名称：sg_clean
// 地址：0xc05c1a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_clean(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar3 = iVar2 + -1;
    *(int *)(param_1 + 0x10) = iVar3;
    while (iVar2 != 0) {
      usb_free_urb(*(undefined4 *)(iVar1 + iVar3 * 4));
      iVar2 = *(int *)(param_1 + 0x10);
      iVar1 = *(int *)(param_1 + 0x14);
      iVar3 = iVar2 + -1;
      *(int *)(param_1 + 0x10) = iVar3;
    }
    kfree();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
