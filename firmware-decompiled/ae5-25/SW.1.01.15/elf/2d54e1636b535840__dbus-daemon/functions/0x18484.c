// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp，使用字符串 "none"，根据条件分支处理，返回处理结果。
// 名称：FUN_00018484
// 地址：0x18484
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018484(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"none");
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strcmp(param_1,"busconfig");
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = strcmp(param_1,"user");
    if (iVar1 == 0) {
      return 3;
    }
    iVar1 = strcmp(param_1,"auth");
    if (iVar1 == 0) {
      return 5;
    }
    iVar1 = strcmp(param_1,"type");
    if (iVar1 == 0) {
      return 0xf;
    }
    iVar1 = strcmp(param_1,"fork");
    if (iVar1 == 0) {
      return 10;
    }
    iVar1 = strcmp(param_1,"pidfile");
    if (iVar1 == 0) {
      return 0xb;
    }
    iVar1 = strcmp(param_1,"listen");
    if (iVar1 == 0) {
      return 4;
    }
    iVar1 = strcmp(param_1,"allow");
    if (iVar1 == 0) {
      return 8;
    }
    iVar1 = strcmp(param_1,"deny");
    if (iVar1 == 0) {
      return 9;
    }
    iVar1 = strcmp(param_1,"servicehelper");
    if (iVar1 == 0) {
      return 0xd;
    }
    iVar1 = strcmp(param_1,"includedir");
    if (iVar1 == 0) {
      return 0xe;
    }
    iVar1 = strcmp(param_1,"standard_session_servicedirs");
    if (iVar1 == 0) {
      return 0x12;
    }
    iVar1 = strcmp(param_1,"standard_system_servicedirs");
    if (iVar1 == 0) {
      return 0x13;
    }
    iVar1 = strcmp(param_1,"servicedir");
    if (iVar1 == 0) {
      return 0xc;
    }
    iVar1 = strcmp(param_1,"include");
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = strcmp(param_1,"policy");
    if (iVar1 == 0) {
      return 6;
    }
    iVar1 = strcmp(param_1,"limit");
    if (iVar1 == 0) {
      return 7;
    }
    iVar1 = strcmp(param_1,"selinux");
    if (iVar1 == 0) {
      return 0x10;
    }
    iVar1 = strcmp(param_1,"associate");
    if (iVar1 == 0) {
      return 0x11;
    }
    iVar1 = strcmp(param_1,"syslog");
    if (iVar1 == 0) {
      return 0x15;
    }
    iVar1 = strcmp(param_1,"keep_umask");
    if (iVar1 == 0) {
      return 0x14;
    }
    iVar1 = strcmp(param_1,"allow_anonymous");
    if (iVar1 == 0) {
      uVar2 = 0x16;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
