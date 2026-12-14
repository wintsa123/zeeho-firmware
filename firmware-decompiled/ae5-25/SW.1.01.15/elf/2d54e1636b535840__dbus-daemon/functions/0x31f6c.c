// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023c74、recvmsg、__errno_location、FUN_00034e20、FUN_00031f58，使用字符串 "Failed to read credentials byte: %s"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：FUN_00031f6c
// 地址：0x31f6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00031f6c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char local_55;
  socklen_t local_54;
  iovec local_50;
  int local_48;
  int iStack_44;
  msghdr local_3c;

  FUN_00023c74(param_2);
  local_3c.msg_namelen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c.msg_controllen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50.iov_base = &local_55;
  local_3c.msg_name = (void *)0x0;
  local_50.iov_len = 1;
  local_3c.msg_iov = &local_50;
  local_3c.msg_iovlen = 1;
  local_3c.msg_control = (void *)local_3c.msg_namelen;
  while( true ) {
    sVar2 = recvmsg(param_1,&local_3c,0);
    if (-1 < sVar2) break;
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
      uVar4 = FUN_00034e20();
      uVar5 = FUN_00031f58(*piVar1);
      FUN_00024214(param_3,uVar4,"Failed to read credentials byte: %s",uVar5);
      return 0;
    }
  }
  if (sVar2 == 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                 "Failed to read credentials byte (zero-length read)");
    return 0;
  }
  if (local_55 != '\0') {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed","Credentials byte was not nul");
    return 0;
  }
  local_54 = 0xc;
  iVar3 = getsockopt(param_1,1,0x11,&local_48,&local_54);
  if ((iVar3 == 0) && (local_54 == 0xc)) {
    if ((local_48 != -1) && (iVar3 = FUN_00023ab0(param_2), iVar3 == 0)) {
      FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
      return 0;
    }
    if ((iStack_44 != -1) && (iVar3 = FUN_00023ab8(param_2,iStack_44), iVar3 == 0)) {
      FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
      return 0;
    }
  }
  return 1;
}
