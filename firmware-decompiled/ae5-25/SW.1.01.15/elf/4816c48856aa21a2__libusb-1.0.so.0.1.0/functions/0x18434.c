// 功能：功能未能确认；可见对 snprintf、__errno_location 的调用。
// 名称：FUN_00018434
// 地址：0x18434
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00018434(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char acStack_1010 [4096];

  snprintf(acStack_1010,0x1000,"%s/%s/%s","/sys/bus/usb/devices",*(char **)(param_1 + 0x54),param_2)
  ;
  iVar1 = FUN_000182e0(acStack_1010,0);
  iVar3 = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar3 = -1;
    FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"_open_sysfs_attr",
                 "open %s failed ret=%d errno=%d",acStack_1010,iVar1,*piVar2);
  }
  return iVar3;
}
