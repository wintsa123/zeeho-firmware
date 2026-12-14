// 功能：异步复位工作项：对接口所属设备尝试加锁、调用 usb_reset_device 复位、解锁并释放接口引用。
// 名称：__usb_queue_reset_device
// 地址：0xc05c28ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void __usb_queue_reset_device(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + -0x13c);
  iVar3 = iVar2 + -0x70;
  iVar1 = usb_lock_device_for_reset(iVar3,param_1 + -0x15c);
  if (-1 < iVar1) {
    usb_reset_device(iVar3);
    mutex_unlock(iVar2 + 0x34);
  }
  usb_put_intf(param_1 + -0x15c);
  return;
}
