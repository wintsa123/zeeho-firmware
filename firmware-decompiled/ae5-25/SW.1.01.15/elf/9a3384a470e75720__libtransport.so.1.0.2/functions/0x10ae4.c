// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00010960、socket_local_server、FUN_000109a8、poll、__errno_location，使用字符串 "[%s:%d]socket_local_server(%s) failed "，并访问全局量 LAB_00010bfe，根据条件分支处理。
// 名称：FUN_00010ae4
// 地址：0x10ae4
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00010ae4(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  char *__filename;
  int iVar5;
  undefined4 uVar6;
  pollfd local_30;

  __filename = (char *)(param_1 + 0x14);
  FUN_00010960(__filename);
  if (*(char *)(param_1 + 0x14) == '/') {
    iVar5 = 2;
  }
  else {
    iVar5 = 0;
  }
  iVar1 = socket_local_server(__filename,iVar5,1);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 < 0) {
    uVar6 = 0x1a1;
    pcVar3 = "[%s:%d]socket_local_server(%s) failed\n";
  }
  else {
    iVar1 = FUN_000109a8();
    if (iVar1 == 0) {
      local_30.fd = *(int *)(param_1 + 8);
      local_30.events = 0x2033;
LAB_00010bfe:
      if (*(int *)(param_1 + 0x102c) != 0) {
        local_30.revents = 0;
        iVar1 = poll(&local_30,1,200);
        if (-1 < iVar1) goto LAB_00010c76;
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar6 = 0x1b8;
        pcVar4 = "[%s:%d][%s] poll failed:%s\n";
        goto LAB_00010c38;
      }
      goto LAB_00010b32;
    }
    uVar6 = 0x1a8;
    pcVar3 = "[%s:%d][%s] listen_fd noblk_set failed\n";
  }
LAB_00010b24:
  __android_log_print(6,"[TC_MODULE]",pcVar3,"tc_server_daemon_thread",uVar6,__filename);
  FUN_000108f0(param_1,2);
LAB_00010b32:
  if (*(int *)(param_1 + 8) != -1) {
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0xc) != -1) {
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] disconnect\n","tc_server_daemon_thread",0x1f1,
                        __filename);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    FUN_000108f0(param_1,0);
  }
  if ((iVar5 != 0) && (iVar5 = remove(__filename), iVar5 != 0)) {
    __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] remove failed.","tc_server_daemon_thread",0x1fc
                        ,__filename);
  }
  *(undefined4 *)(param_1 + 0x102c) = 0;
  __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] exit\n","tc_server_daemon_thread",0x201,
                      __filename);
  return 0;
LAB_00010c76:
  if (iVar1 != 0) {
    pcVar3 = (char *)(int)local_30.revents;
    if ((local_30.revents & 0x2030U) == 0) {
      if ((local_30.revents & 3U) == 0) goto LAB_00010bfe;
      if (local_30.fd != *(int *)(param_1 + 0xc)) {
        if (local_30.fd == *(int *)(param_1 + 8)) {
          iVar1 = accept(local_30.fd,(sockaddr *)((ushort)local_30.revents & 0x2030),
                         (socklen_t *)((ushort)local_30.revents & 0x2030));
          *(int *)(param_1 + 0xc) = iVar1;
          if (iVar1 < 0) {
            piVar2 = __errno_location();
            pcVar3 = strerror(*piVar2);
            __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] accept failed:%s\n",
                                "tc_server_accept_client",400,__filename,pcVar3);
          }
          else {
            __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] accept new client\n",
                                "tc_server_accept_client",0x181,__filename);
            iVar1 = FUN_000109a8(*(undefined4 *)(param_1 + 0xc));
            if (iVar1 == 0) {
              FUN_000108f0(param_1,1);
              local_30.fd = *(int *)(param_1 + 0xc);
            }
            else {
              close(*(int *)(param_1 + 0xc));
              *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
              __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] tc_socket_nonblk_set failed\n",
                                  "tc_server_accept_client",0x18b,__filename);
            }
          }
        }
        goto LAB_00010bfe;
      }
      iVar1 = FUN_00010a30(param_1);
      if (iVar1 == 0) goto LAB_00010bfe;
    }
    else {
      uVar6 = 0x1c2;
      pcVar4 = "[%s:%d][%s] poll err_event :%d\n";
LAB_00010c38:
      __android_log_print(6,"[TC_MODULE]",pcVar4,"tc_server_daemon_thread",uVar6,__filename,pcVar3);
    }
    if (local_30.fd != *(int *)(param_1 + 0xc)) {
      uVar6 = 0x1e2;
      pcVar3 = "[%s:%d][%s] listen_fd poll failed\n";
      goto LAB_00010b24;
    }
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] disconnect\n","tc_server_daemon_thread",0x1da,
                        __filename);
    FUN_000108f0(param_1,0);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    local_30.fd = *(int *)(param_1 + 8);
  }
  goto LAB_00010bfe;
}
