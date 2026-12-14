// 功能：ep0 控制请求完成回调：根据完成的请求指针判断属于 composite_dev 的哪条内部请求并清除对应忙标志位，未知请求打印警告。
// 名称：composite_setup_complete
// 地址：0xc05cf534
// 组件：Linux
// 反编译器：Ghidra 12.2

void composite_setup_complete(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    return;
  }
  if (param_2 == *(int *)(iVar1 + 4)) {
    *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) & 0xfe;
    return;
  }
  if (param_2 == *(int *)(iVar1 + 8)) {
    *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) & 0xfd;
    return;
  }
  warn_slowpath_fmt("drivers/usb/gadget/composite.c",0x570,"unknown request %p\n",param_2);
  return;
}
