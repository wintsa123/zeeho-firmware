// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：FUN_0001274c
// 地址：0x1274c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void FUN_0001274c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_14 = 0;
  local_18 = param_1;
  iVar1 = ioctl(*DAT_0002a32c,0x40044109,&local_18);
  if (iVar1 == 0) {
    return;
  }
  if (*direct_config << 0x1c < 0) {
    piVar2 = __errno_location();
  }
  else {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/FBDev/agp: Unbind failed (key = %d)!\n",param_1);
  }
  errno2result(*piVar2);
  return;
}
