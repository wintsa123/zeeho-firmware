// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __fxstat、ioctl、__errno_location、direct_messages_perror，使用字符串 "DirectFB/FBDev/vt: FBIOPUT_CON2FBMAP failed! "，根据条件分支处理。
// 名称：FUN_000165f8
// 地址：0x165f8
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void FUN_000165f8(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_78;
  uint uStack_74;
  stat sStack_70;

  iVar1 = __fxstat(3,*(int *)(dfb_fbdev + 0xc),&sStack_70);
  if (iVar1 == 0) {
    if ((int)param_2 < 0) {
      param_2 = (uint)sStack_70.st_rdev >> 5 & 7;
    }
    local_78 = param_1;
    uStack_74 = param_2;
    iVar1 = ioctl(*(int *)(dfb_fbdev + 0xc),0x4610,&local_78);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/FBDev/vt: FBIOPUT_CON2FBMAP failed!\n");
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/FBDev/vt: Could not fstat fb device!\n");
    return;
  }
  return;
}
