// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4201d4f8、recvmsg、__errno_location、FUN_42031990、FUN_4202eac8，使用字符串 "Failed to read credentials byte: %s"，并访问全局量 DAT_42049418，根据条件分支处理。
// 名称：FUN_4202eadc
// 地址：0x4202eadc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202eadc(int param_1,undefined4 param_2,undefined4 param_3)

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

  FUN_4201d4f8(param_2);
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
      uVar4 = FUN_42031990();
      uVar5 = FUN_4202eac8(*piVar1);
      dbus_set_error(param_3,uVar4,"Failed to read credentials byte: %s",uVar5);
      return 0;
    }
  }
  if (sVar2 == 0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.Failed",
                   "Failed to read credentials byte (zero-length read)");
    return 0;
  }
  if (local_55 != '\0') {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.Failed","Credentials byte was not nul");
    return 0;
  }
  local_54 = 0xc;
  iVar3 = getsockopt(param_1,1,0x11,&local_48,&local_54);
  if ((iVar3 == 0) && (local_54 == 0xc)) {
    if ((local_48 != -1) && (iVar3 = FUN_4201d334(param_2), iVar3 == 0)) {
      dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
      return 0;
    }
    if ((iStack_44 != -1) && (iVar3 = FUN_4201d33c(param_2,iStack_44), iVar3 == 0)) {
      dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
      return 0;
    }
  }
  return 1;
}
