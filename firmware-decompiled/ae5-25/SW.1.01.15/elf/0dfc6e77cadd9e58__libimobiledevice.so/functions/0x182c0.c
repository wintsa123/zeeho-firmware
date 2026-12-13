// 功能：功能未能确认；可见对 usbmuxd_read_buid、debug_info_real 的调用。
// 名称：userpref_read_system_buid
// 地址：0x182c0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int userpref_read_system_buid(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = usbmuxd_read_buid();
  if (iVar1 == 0) {
    debug_info_real("userpref_read_system_buid","common/userpref.c",0xf2,"using %s as %s",*param_1,
                    "SystemBUID",param_3);
  }
  else {
    debug_info_real("userpref_read_system_buid","common/userpref.c",0xf4,
                    "could not read system buid, error %d",iVar1,param_2,param_3);
  }
  return iVar1;
}
