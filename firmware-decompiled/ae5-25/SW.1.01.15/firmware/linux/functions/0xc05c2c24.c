// 功能：遍历接口当前 altsetting 的全部端点并逐个调用 usb_enable_endpoint。
// 名称：usb_enable_interface
// 地址：0xc05c2c24
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_enable_interface(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  if (*(char *)(iVar2 + 4) != '\0') {
    iVar1 = 0;
    do {
      usb_enable_endpoint(param_1,iVar1 * 0x38 + *(int *)(iVar2 + 0x14),param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(byte *)(iVar2 + 4));
  }
  return;
}
