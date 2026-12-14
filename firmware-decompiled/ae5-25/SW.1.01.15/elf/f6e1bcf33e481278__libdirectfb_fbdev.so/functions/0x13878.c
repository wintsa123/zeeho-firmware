// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_error、direct_messages_bug、FUN_00017c34、ioctl、__errno_location，使用字符串 "DirectFB/FBDev: xres %d, vxres %d, xoffset %d…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013878
// 地址：0x13878
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013878(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 uVar4;
  int iVar5;

  piVar3 = dfb_fbdev;
  iVar5 = *dfb_fbdev;
  if ((*(int *)(iVar5 + 0x24) == 0) && (*(short *)(iVar5 + 0x28) == 0)) {
    return 0;
  }
  if (*(uint *)(iVar5 + 0xa0) < (uint)(param_1 + *(int *)(iVar5 + 0x98))) {
    if ((-1 < *direct_config << 0x1c) &&
       (direct_messages_error
                  ("DirectFB/FBDev: xres %d, vxres %d, xoffset %d\n",*(int *)(iVar5 + 0x98),
                   *(uint *)(iVar5 + 0xa0),param_1), -1 < *direct_config << 0x1c)) {
      direct_messages_bug("dfb_fbdev_pan","fbdev.c",0x656,"panning buffer out of range");
    }
    return 0x192fa3ab;
  }
  if (*(uint *)(iVar5 + 0xa4) < (uint)(param_2 + *(int *)(iVar5 + 0x9c))) {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3ab;
    }
    direct_messages_error
              ("DirectFB/FBDev: yres %d, vyres %d, offset %d\n",*(int *)(iVar5 + 0x9c),
               *(uint *)(iVar5 + 0xa4),param_2);
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3ab;
    }
    direct_messages_bug("dfb_fbdev_pan","fbdev.c",0x65d,"panning buffer out of range");
    return 0x192fa3ab;
  }
  if (*(short *)(iVar5 + 0x24) == 0) {
    sVar1 = *(short *)(iVar5 + 0x28);
    *(undefined4 *)(iVar5 + 0xa8) = 0;
  }
  else {
    FUN_00017c34(param_1);
    sVar1 = *(short *)(iVar5 + 0x28);
    *(int *)(iVar5 + 0xa8) = param_1 - extraout_r1_00;
  }
  if (sVar1 == 0) {
    if (*(short *)(iVar5 + 0x26) == 0) {
      *(undefined4 *)(iVar5 + 0xac) = 0;
    }
    else {
      FUN_00017c34(param_2);
      *(uint *)(iVar5 + 0x11c) = *(uint *)(iVar5 + 0x11c) & 0xfffffeff;
      *(int *)(iVar5 + 0xac) = param_2 - extraout_r1_01;
    }
  }
  else {
    FUN_00017c34(param_2);
    *(uint *)(iVar5 + 0x11c) = *(uint *)(iVar5 + 0x11c) | 0x100;
    *(int *)(iVar5 + 0xac) = param_2 - extraout_r1;
  }
  iVar2 = piVar3[3];
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x10;
  }
  *(undefined4 *)(iVar5 + 0xec) = uVar4;
  iVar2 = ioctl(iVar2,0x4606,iVar5 + 0x98);
  if (-1 < iVar2) {
    return 0;
  }
  piVar3 = __errno_location();
  iVar2 = *piVar3;
  if (-1 < *direct_config << 0x1c) {
    direct_messages_perror
              (iVar2,"DirectFB/FBDev: Panning display failed (x=%u y=%u ywrap=%d vbl=%d)!\n",
               *(undefined4 *)(iVar5 + 0xa8),*(undefined4 *)(iVar5 + 0xac),
               (*(uint *)(iVar5 + 0x11c) & 0x1ff) >> 8,(*(uint *)(iVar5 + 0xec) & 0x1f) >> 4);
  }
  uVar4 = errno2result(iVar2);
  return uVar4;
}
