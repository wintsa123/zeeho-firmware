// 功能：serport 行规程 ioctl：用 __get_user_4 从用户态取出命令/参数，支持 SERIO_SET_BIND_MODE 等透传 ioctl 到 serio 核心。
// 名称：serport_ldisc_ioctl
// 地址：0xc05e4120
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serport_ldisc_ioctl(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint extraout_r2;
  undefined1 auStack_88 [128];

  if (param_3 != 0x40047101) {
    return 0xffffffea;
  }
  iVar1 = __get_user_4(param_4,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) + -1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x164);
    *(ushort *)(iVar1 + 0x12) =
         (ushort)((extraout_r2 & 0xff) << 8) | (ushort)(extraout_r2 >> 8) & 0xff;
    *(char *)(iVar1 + 0x11) = (char)(extraout_r2 >> 0x10);
    return 0;
  }
  return 0xfffffff2;
}
