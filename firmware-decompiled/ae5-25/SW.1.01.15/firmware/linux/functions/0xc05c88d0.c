// 功能：功能未能确认；可见对 _clear_bit、dev_warn 的调用。
// 名称：driver_disconnect
// 地址：0xc05c88d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_disconnect(int *param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = param_1[0x1b];
  bVar1 = *(byte *)(*param_1 + 2);
  if (iVar2 == 0) {
    return;
  }
  if (bVar1 < 0x20) {
    _clear_bit(bVar1,iVar2 + 0x40);
  }
  else {
    dev_warn(param_1 + 8,"interface number %u out of range\n",bVar1);
  }
  param_1[0x1b] = 0;
  destroy_async_on_interface(iVar2,bVar1);
  return;
}
