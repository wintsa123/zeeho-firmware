// 功能：实现 dfb_vt_detach：清理、释放相关资源或注销对象；调用 open、__errno_location、direct_messages_perror、errno2result、ioctl，使用字符串 "/dev/tty"，根据条件分支处理，返回处理结果。
// 名称：dfb_vt_detach
// 地址：0x175ec
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 dfb_vt_detach(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_18 [8];

  uVar3 = 0;
  if (param_1 != 0 || *(char *)(dfb_config + 0x20) != '\0') {
    iVar1 = open("/dev/tty",0x100);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      if (iVar1 != 6) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(iVar1,"DirectFB/VT: Opening /dev/tty failed!\n");
          iVar1 = *piVar2;
        }
        uVar3 = errno2result(iVar1);
        return uVar3;
      }
      uVar3 = 0;
    }
    else {
      iVar4 = ioctl(iVar1,0x5603,auStack_18);
      if (iVar4 == 0) {
        iVar4 = ioctl(iVar1,0x5422);
        if (iVar4 == 0) {
          close(iVar1);
          uVar3 = 0;
        }
        else {
          if (*direct_config << 0x1c < 0) {
            piVar2 = __errno_location();
          }
          else {
            piVar2 = __errno_location();
            direct_messages_perror(*piVar2,"DirectFB/VT: TIOCNOTTY on /dev/tty failed\n");
          }
          close(iVar1);
          uVar3 = errno2result(*piVar2);
        }
      }
      else {
        close(iVar1);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}
