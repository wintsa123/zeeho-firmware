// 功能：功能未能确认；可见对 usbmuxd_delete_pair_record 的调用。
// 名称：userpref_delete_pair_record
// 地址：0x22ee0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 userpref_delete_pair_record(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = usbmuxd_delete_pair_record();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffff00;
  }
  return uVar2;
}
